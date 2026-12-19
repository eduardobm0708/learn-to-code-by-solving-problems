#include <stdio.h>

int main(void) {
    char line[100];
    int total = 0;

    if (fgets(line, sizeof line, stdin) != NULL) {
        for (int i = 0; line[i] != '\0'; i++) {
            if (line[i] == ' ') {
                total++;
            }
        }
        printf("%d\n", total + 1);
    }

    return 0;
}