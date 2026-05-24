#include <stdio.h>
#include <string.h>
#include "shell.h"
#include "parser.h"

void start_shell() {

    char cmd[256];

    while (1) {

        printf("Cobra> ");
        fgets(cmd, sizeof(cmd), stdin);

        if (strncmp(cmd, "exit", 4) == 0)
            break;

        run_command(cmd);
    }
}

void run_command(char* cmd) {
    parse(cmd);
}
