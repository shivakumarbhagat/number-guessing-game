#include <stdio.h>
#include <stdlib.h>   // for rand() and srand()
#include <time.h>     // for time()

int main() {
    // Seed the random number generator with current time
    srand(time(0));

    // Generate a random number
    int randomNum = (rand() % 100) + 1;
    int no_ofguesses=1;
    int guess;
    printf("GUESS THE NUMBER = ");
    scanf("%d",&guess);
    do{
        if(guess>randomNum){
            printf("your guess is higher\n");
            printf("Plz guess one more time = ");
           scanf("%d",&guess);
        }
        else if(guess<randomNum){
            printf("your guess is lower\n");
            printf("Plz guess one more time = ");
           scanf("%d",&guess);


        }
        else if(guess==randomNum){
            printf("congrate you guess on first try ");
        }

         no_ofguesses++;

    }while(guess!=randomNum);
    printf("you have guess correctly in %d time ",no_ofguesses);



    return 0;
}

