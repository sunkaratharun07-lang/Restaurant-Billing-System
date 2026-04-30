#include <stdio.h>
#include <string.h>

#define MAX_ITEMS 10

struct MenuItem {
    int id;
    char name[50];
    float price;
};

struct Order {
    char name[50];
    int quantity;
    float price;
    float total;
};

int main() {
    struct MenuItem menu[MAX_ITEMS] = {
        {1, "Burger", 120},
        {2, "Pizza", 250},
        {3, "Pasta", 180},
        {4, "Sandwich", 100},
        {5, "Coffee", 80}
    };

    struct Order orders[50];
    int choice, qty, i;
    int orderCount = 0;
    float grandTotal = 0, tax, finalAmount;

    printf("===== Welcome to Restaurant Billing System =====\n\n");

    while (1) {
        printf("\n------ MENU ------\n");
        for (i = 0; i < 5; i++) {
            printf("%d. %s - Rs %.2f\n", menu[i].id, menu[i].name, menu[i].price);
        }

        printf("0. Finish Order\n");
        printf("------------------\n");

        printf("Enter item number: ");
        scanf("%d", &choice);

        if (choice == 0)
            break;

        if (choice < 1 || choice > 5) {
            printf("Invalid choice! Try again.\n");
            continue;
        }

        printf("Enter quantity: ");
        scanf("%d", &qty);

        strcpy(orders[orderCount].name, menu[choice - 1].name);
        orders[orderCount].quantity = qty;
        orders[orderCount].price = menu[choice - 1].price;
        orders[orderCount].total = qty * menu[choice - 1].price;

        grandTotal += orders[orderCount].total;
        orderCount++;

        printf("Item added successfully!\n");
    }

    tax = grandTotal * 0.05;
    finalAmount = grandTotal + tax;

    printf("\n\n======= FINAL BILL =======\n");
    printf("Item\tQty\tPrice\tTotal\n");

    for (i = 0; i < orderCount; i++) {
        printf("%s\t%d\t%.2f\t%.2f\n",
               orders[i].name,
               orders[i].quantity,
               orders[i].price,
               orders[i].total);
    }

    printf("----------------------------\n");
    printf("Subtotal: Rs %.2f\n", grandTotal);
    printf("GST (5%%): Rs %.2f\n", tax);
    printf("Total Bill: Rs %.2f\n", finalAmount);
    printf("============================\n");

    printf("\nThank you! Visit again\n");

    return 0;
}
