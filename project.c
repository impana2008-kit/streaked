#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int userChoice, computerChoice;
    int userScore = 0, computerScore = 0;
    int playAgain = 1;

    srand(time(0));

    printf("====== ROCK PAPER SCISSORS GAME ======\n");

    while (playAgain) {

        printf("\nChoose one:\n");
        printf("1. Rock\n");
        printf("2. Paper\n");
        printf("3. Scissors\n");
        printf("Enter your choice: ");
        scanf("%d", &userChoice);

        if (userChoice < 1 || userChoice > 3) {
            printf("Invalid choice! Try again.\n");
            continue;
        }

        computerChoice = rand() % 3 + 1;

        // Display user choice
        if (userChoice == 1) printf("You chose: Rock\n");
        else if (userChoice == 2) printf("You chose: Paper\n");
        else printf("You chose: Scissors\n");

        // Display computer choice
        if (computerChoice == 1) printf("Computer chose: Rock\n");
        else if (computerChoice == 2) printf("Computer chose: Paper\n");
        else printf("Computer chose: Scissors\n");

        // Decide result
        if (userChoice == computerChoice) {
            printf("Result: DRAW!\n");
        }
        else if ((userChoice == 1 && computerChoice == 3) ||
                 (userChoice == 2 && computerChoice == 1) ||
                 (userChoice == 3 && computerChoice == 2)) {
            printf("Result: YOU WIN THIS ROUND!\n");
            userScore++;
        }
        else {
            printf("Result: COMPUTER WINS THIS ROUND!\n");
            computerScore++;
        }

        // Display score
        printf("\nSCOREBOARD:\n");
        printf("You: %d\n", userScore);
        printf("Computer: %d\n", computerScore);

        printf("\nPlay again? (1 = Yes, 0 = No): ");
        scanf("%d", &playAgain);
    }

    // Final result
    printf("\n====== FINAL RESULT ======\n");
    if (userScore > computerScore)
        printf("🎉 YOU WON THE GAME!\n");
    else if (computerScore > userScore)
        printf("💻 COMPUTER WON THE GAME!\n");
    else
        printf("🤝 THE GAME IS A DRAW!\n");

    printf("Final Score - You: %d | Computer: %d\n", userScore, computerScore);
    printf("Thank you for playing!\n");

    return 0;
}
