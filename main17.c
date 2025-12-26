#include <stdio.h>

int main() {
    int num, count = 0;

    printf("Enter any number: ");
    scanf("%d", &num);

    int temp = num;

    if (temp == 0) {
        count = 1;
    } else {
        while (temp != 0) {
            temp = temp / 10; 
            count++;          
        }
    }

    printf("Total number of digits: %d\n", count);

    return 0;
}