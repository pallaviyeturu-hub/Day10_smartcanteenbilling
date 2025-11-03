#include <stdio.h>

int main() {
    int totalCustomers, customer = 1;
    float totalRevenue = 0;

    printf("Enter total number of customers: ");
    scanf("%d", &totalCustomers);

    while (customer <= totalCustomers) {
        char name[50];
        printf("\nEnter customer name: ");
        scanf("%s", name);

        int numItems, itemCode, quantity, i = 1;
        float total = 0, price = 0, discount = 0;

        printf("\n--- Customer %d: %s ---\n", customer, name);
        printf("Enter number of items: ");
        scanf("%d", &numItems);

        while (i <= numItems) {
            printf("Enter item code: ");
            scanf("%d", &itemCode);
            printf("Enter quantity: ");
            scanf("%d", &quantity);

            if (itemCode == 1) {
                price = 80 * quantity;
                printf("Sandwich x %d = ₹%.2f\n", quantity, price);
            } else if (itemCode == 2) {
                price = 120 * quantity;
                printf("Burger x %d = ₹%.2f\n", quantity, price);
            } else if (itemCode == 3) {
                price = 150 * quantity;
                printf("Pizza Slice x %d = ₹%.2f\n", quantity, price);
            } else if (itemCode == 4) {
                price = 60 * quantity;
                printf("Coffee x %d = ₹%.2f\n", quantity, price);
            } else if (itemCode == 5) {
                price = 50 * quantity;
                printf("Juice x %d = ₹%.2f\n", quantity, price);
            } else {
                printf("Invalid item code!\n");
                price = 0;
            }

            total += price;
            i++;
        }

        printf("Total: ₹%.2f\n", total);

        if (total > 500) {
            discount = total * 0.10;
            printf("Discount (10%%): ₹%.2f\n", discount);
            total -= discount;
        }

        printf("Final Bill: ₹%.2f\n", total);

        totalRevenue += total;
        customer++;
    }

    printf("\n================ Canteen Summary ================\n");
    printf("Total Customers Served: %d\n", totalCustomers);
    printf("Total Revenue: ₹%.2f\n", totalRevenue);

    return 0;
}