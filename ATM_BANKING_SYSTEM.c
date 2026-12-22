
#include <stdio.h>

#define MAX 100

int main()
{
    int pin, choice;
    int correctPin = 1234;
    int count = 0;
    int i;

    float balance = 5000.00;
    float amount;
    float history[MAX];
    int type[MAX];

    printf("\n================================\n");
    printf("      ATM BANKING SYSTEM\n");
    printf("================================\n");

    printf("\nEnter your PIN: ");
    scanf("%d", &pin);

    if (pin != correctPin)
    {
        printf("\nInvalid PIN! Access Denied.\n");
        return 0;
    }

    printf("\nLogin Successful!\n");

    do
    {
        printf("\n========== ATM MENU ==========\n");
        printf("1. Balance Enquiry\n");
        printf("2. Deposit Money\n");
        printf("3. Withdraw Money\n");
        printf("4. Transaction History\n");
        printf("5. Exit\n");
        printf("==============================\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("\nCurrent Balance: Rs. %.2f\n",
                       balance);
                break;

            case 2:
                printf("\nEnter Deposit Amount: ");
                scanf("%f", &amount);

                if (amount > 0)
                {
                    balance = balance + amount;

                    printf("\nDeposit Successful!\n");
                    printf("Current Balance: Rs. %.2f\n",
                           balance);

                    if (count < MAX)
                    {
                        history[count] = amount;
                        type[count] = 1;
                        count++;
                    }
                }
                else
                {
                    printf("\nInvalid Amount!\n");
                }
                break;

            case 3:
                printf("\nEnter Withdrawal Amount: ");
                scanf("%f", &amount);

                if (amount <= 0)
                {
                    printf("\nInvalid Amount!\n");
                }
                else if (amount <= balance)
                {
                    balance = balance - amount;

                    printf("\nWithdrawal Successful!\n");
                    printf("Remaining Balance: Rs. %.2f\n",
                           balance);

                    if (count < MAX)
                    {
                        history[count] = amount;
                        type[count] = 2;
                        count++;
                    }
                }
                else
                {
                    printf("\nInsufficient Balance!\n");
                }
                break;

            case 4:
                printf("\n===== TRANSACTION HISTORY =====\n");

                if (count == 0)
                {
                    printf("No Transactions Found.\n");
                }
                else
                {
                    for (i = 0; i < count; i++)
                    {
                        if (type[i] == 1)
                        {
                            printf("%d. Deposited: Rs. %.2f\n",
                                   i + 1, history[i]);
                        }
                        else
                        {
                            printf("%d. Withdrawn: Rs. %.2f\n",
                                   i + 1, history[i]);
                        }
                    }
                }
                break;

            case 5:
                printf("\nThank You for Using ATM!\n");
                break;

            default:
                printf("\nInvalid Choice! Try Again.\n");
        }

    } while (choice != 5);

    return 0;
}

