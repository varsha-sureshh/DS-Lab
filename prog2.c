#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void stringMatch(char *str, char *pat, char *rep) {
    int i = 0, j = 0, k;
    int patLen = strlen(pat);
    int found = 0;

    char *res = (char *)malloc(500 * sizeof(char));  // result string

    while (str[i] != '\0') {
        if (strncmp(&str[i], pat, patLen) == 0) {
            found = 1;
            for (k = 0; rep[k] != '\0'; k++)
                res[j++] = rep[k];
            i += patLen;
        } else {
            res[j++] = str[i++];
        }
    }

    res[j] = '\0';

    if (found)
        printf("\nString after replacement:\n%s", res);
    else
        printf("\nPattern string not found");

    free(res);
}

int main() {
    char *str = (char *)malloc(200 * sizeof(char));
    char *pat = (char *)malloc(50 * sizeof(char));
    char *rep = (char *)malloc(50 * sizeof(char));

    printf("Enter the main string: ");
    scanf(" %[^\n]", str);

    printf("Enter the pattern string: ");
    scanf(" %[^\n]", pat);

    printf("Enter the replace string: ");
    scanf(" %[^\n]", rep);

    printf("\nString before replacement:\n%s", str);

    stringMatch(str, pat, rep);

    free(str);
    free(pat);
    free(rep);
    return 0;
}