#include <stdio.h>

int main() 
{
    printf("Output: ");

    for (char letter = 'a'; letter <= 'y'; letter = letter + 4) {
        
        if (letter == 'y') {
            printf("%c", letter);
        } else {
            printf("%c, ", letter);
        }
    }

    printf("\n");
    return 0;
}