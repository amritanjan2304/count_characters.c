#include<stdio.h>

int main() {
    char ch;
    int count = 0;

    printf("Enter characters (press Enter to stop):\n");

    // Read characters until Enter (\n) is pressed
    while ((ch = getchar()) != '\n') {
        count++;
    }

    printf("Number of characters: %d\n", count);

    return 0;
}
