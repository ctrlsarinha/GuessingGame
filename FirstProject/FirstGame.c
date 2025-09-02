#include <stdio.h>
#include <stdlib.h>
#include <time.h> 

int main(void){

    int firstattempt;
    int number;
    
    srand(time(NULL));
    number = rand() % 100 + 1;

    printf("Guessing Game, digite um número até 100 para acertar o que é para adivinhar \n");

    scanf("%d", &firstattempt);
    
    while (firstattempt != number){
    
        if (firstattempt > number){
            printf("É menor que %d\n", firstattempt);
        } else {
            printf("É maior que %d\n", firstattempt);
        }
    
        scanf("%d", &firstattempt);
    }
    
    printf("Parabéns, acertou!");
    
    return 0;
}