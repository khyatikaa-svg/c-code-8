#include <stdio.h>

int main() {
    char str[100];
    int count = 0;

    // Input string
    printf("Enter a string: ");
    gets(str);   // Note: 'gets()' is unsafe, use 'fgets()' in real programs

    // Count characters manually
    while (str[count] != '\0') {
        count++;
    }

    printf("Total number of characters: %d\n", count);

    return 0;
}
