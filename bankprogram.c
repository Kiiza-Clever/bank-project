#include <stdio.h>

void checkbalance(float balance);
float depoist(float balance);
float withdraw(float balance);

int main() {

    float balance = 0.0f; 
    int choice = 0;

    printf("***************************************\n");
    printf("***WELCOME TO THIS MINI BANK PROGRAM***");
    printf("\n***************************************\n");

    do{
        printf("\nPress 1 to check your balance\n");
        printf("Press 2 to depoist money\n");
        printf("Press 3 to withdraw money\n");
        printf("Press 4 to exit the program\n");
        printf("Enter your choice here: ");
        scanf(" %d", &choice);


        switch (choice){
            case 1:
                checkbalance(balance);
                break;
            case 2:
                balance += depoist(balance);
                break;
            case 3:
                balance -= withdraw(balance);
                break;
            case 4:
                printf("\nThankyou for visiting\n");
                break;
            default:
                printf("\nInvalid choice!!\n");
                break;
        }


    }while(choice != 4);



    return 0;
}

void checkbalance(float balance){
    printf("\nYour current balance is: Shs.%.2f", balance);

}

float depoist(float balance){
    float depoistamount = 0.0f;
    printf("\nEnter amount U would like to deposit: Shs.");
    scanf("%f", &depoistamount);
    

    if(depoistamount <= 0){
        printf("\nInvalid amount, Enter amount above 0\n");
        return 0;
    }
    else{
        printf("\nYou have successfully deposited Shs.%.2f\n", depoistamount);
        printf("Your current balance is Shs. %.2f", depoistamount + balance);
    }
    
}

float withdraw(float balance){

    float amount = 0.0f;

    printf("\nEnter amount to withdraw: Shs. ");
    scanf("%f", &amount);

    if (amount <= 0){
        printf("\nInvalid amount, enter amount above 0");
        return 0;
    }
    else if (amount > balance) {
        printf("\n Insufficient funds, your current balance is Shs. %.2f", balance);
        printf("\nPlease enter an amount less than or equal to your balance\n");
        return 0;
    }
    else {
        printf("\nYou have successfully withdrawn Shs. %.2f", amount);
        printf("\nYour balance is Shs. %.2f", balance - amount);
    }
    return 0;
}