#include <stdio.h>

int main()
{
    int choice;
    float inr, result;

    printf("===== Currency Converter =====\n");
    printf("Enter amount in Indian Rupees (INR): ");
    scanf("%f", &inr);

    printf("\nSelect currency to convert:\n");
    printf("1. INR to US Dollar (USD)\n");
    printf("2. INR to Euro (EUR)\n");
    printf("3. INR to British Pound (GBP)\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1:
            result = inr * 0.012;   // USD conversion rate
            printf("\nConverted Amount = %.2f USD", result);
            break;

        case 2:
            result = inr * 0.011;   // EUR conversion rate
            printf("\nConverted Amount = %.2f EUR", result);
            break;

        case 3:
            result = inr * 0.0095;  // GBP conversion rate
            printf("\nConverted Amount = %.2f GBP", result);
            break;

        default:
            printf("\nInvalid choice! Please select a valid option.");
    }

    return 0;
}
