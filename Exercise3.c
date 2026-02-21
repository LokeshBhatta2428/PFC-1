#include <stdio.h>

int main() {
    double amount, balance = 0;
    double rate = 0.05 / 12;

    printf("Enter monthly saving amount: ");
    scanf("%lf", &amount);

    for (int i = 0; i < 6; i++) {
        balance = (amount + balance) * (1 + rate);
    }

    printf("Account value after the sixth month: %.2f\n", balance);

    return 0;
}