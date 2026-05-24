#include <stdio.h>
#include <string.h>
#include "parser.h"

void parse(char* cmd) {

    if (strstr(cmd, "Print")) {

        char text[200];
        sscanf(cmd, "Print %[^\n]", text);

        printf("%s\n", text);
        return;
    }

    if (strstr(cmd, "Cobra {")) {

        printf("[COBRA BLOCK EXEC]\n");
        printf("%s\n", cmd);
        return;
    }

    printf("Unknown command\n");
}
