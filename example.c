#include <stdio.h>

int main() {
    int secret = 42 , guess;
    
    printf("=== Number Guessing Game ===\n Guess the number (1 - 100):");

    while (1) {
        scanf("%d", &guess);

        if (guess < secret)
            printf("Too low! Try again: ");
        else if (guess > secret)
            printf("Too high! Try again: ");
        else {
            printf("Correct! Well done!\n");
            break;
        }
    }

    return 0;
}