#include <stdio.h>
int main(){

    int balance , deposit , withdrawal , pin , change_pin ;
    char choice;

    printf("enter balance :");
    scanf("%d", &balance);

    printf("enter your pin :");
    scanf("%d", &pin);

    if(pin==2008)
    {
        printf("enter your choice:");
        scanf("%c", &choice); // d = deposit , w = withdrawal , c = change pin

        switch(choice)
        {
            case 'd' :

                printf("enter deposit amount :");
                scanf("%d",&deposit);

                balance = deposit + balance ;

                printf("\n the total balance is : %d", balance);
            break;

            case 'w' :

                printf("enter withdrawal amount :");
                scanf("%d", &withdrawal);

                balance = balance - withdrawal ;

                printf("\n the total balance is : %d", balance);
            break;

            case 'c' :

                printf("enter new pin :");
                scanf("%d", &change_pin);

                pin = change_pin ;

                if(pin==change_pin)

                {
                    printf("\n your pin has been changed successfully");
                }
                else
                {
                    printf("\n your pin has not been changed");
                }
                break;

            default :
                printf("\n invalid pin");

            
        }
return 0;

    

    

}