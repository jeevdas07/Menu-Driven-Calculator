#include <stdio.h>

void showMenu(void) {
    printf("\n========== MENU DRIVEN CALCULATOR ==========\n");
    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("5. Modulus (integers only)\n");
    printf("6. Exit\n");
    printf("============================================\n");
    printf("Enter your choice: ");
}

int main(void) {
    int choice;
    double a, b;
    int x, y;

    while (1) {
        showMenu();

        if (scanf("%d", &choice) != 1) {
            printf("\nInvalid input. Please enter a number.\n");
            return 1;
        }

        if (choice == 6) {
            printf("\nThank you for using the calculator!\n");
            break;
        }

        if (choice < 1 || choice > 6) {
            printf("\nInvalid choice. Please select between 1 and 6.\n");
            continue;
        }

        if (choice == 5) {
            printf("Enter two integers: ");
            if (scanf("%d %d", &x, &y) != 2) {
                printf("\nInvalid input. Please restart the program.\n");
                return 1;
            }
            if (y == 0) {
                printf("Error: Modulus by zero is not allowed.\n");
            } else {
                printf("Result: %d %% %d = %d\n", x, y, x % y);
            }
            continue;
        }

        printf("Enter two numbers: ");
        if (scanf("%lf %lf", &a, &b) != 2) {
            printf("\nInvalid input. Please restart the program.\n");
            return 1;
        }

        switch (choice) {
            case 1:
                printf("Result: %.2f + %.2f = %.2f\n", a, b, a + b);
                break;
            case 2:
                printf("Result: %.2f - %.2f = %.2f\n", a, b, a - b);
                break;
            case 3:
                printf("Result: %.2f * %.2f = %.2f\n", a, b, a * b);
                break;
            case 4:
                if (b == 0.0) {
                    printf("Error: Division by zero is not allowed.\n");
                } else {
                    printf("Result: %.2f / %.2f = %.2f\n", a, b, a / b);
                }
                break;
        }
    }

    return 0;
}
