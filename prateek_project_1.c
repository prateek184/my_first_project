#include <stdio.h> // number guessing program
#include <stdlib.h>
#include <time.h>
int main()
{
    int random, guess;
    int no_of_guess = 0;
    srand(time(NULL));
    printf("Welcome to the world of guessing Number\n ");
    random = rand() % 100 + 1;
    do
    {
        printf("\nPlease enter your guess between(1 to 100):");
        scanf("%d", &guess);
        no_of_guess++;
        if (guess < random)
        {
            printf(" guess larger number. \n");
        }
        else if (guess > random)
        {
            printf("guess a smaller number.\n");
        }
        else
        {
            printf(" Congratulations !! you have successfully guess the number in %d  attempts.", no_of_guess);
        }
    } while (guess != random);
    printf("\n Bye Bye, Thanks for Playing.");
    printf("\n Developed by : Prateek");
    return 0;
}