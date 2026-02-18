#include <stdio.h>

int main() {
    char str[100];
    int i = 0;

    printf("Enter line: ");
    fgets(str, 100, stdin);

    while (str[i] != '\0') i++;

    printf("Text: %s", str);
    printf("Characters = %d", i - 1);
    return 0;
}
