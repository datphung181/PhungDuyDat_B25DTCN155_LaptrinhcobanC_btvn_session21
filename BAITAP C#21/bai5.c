#include <stdio.h>

struct Product {
    char name[50];
    float price;
    int quantity;
};

int main() {
    struct Product products[5];
    float totalValue = 0;
	int i;
    for ( i = 0; i < 5; i++) {
        printf("\n--- Nhap thong tin san pham %d ---\n", i + 1);
        getchar();  

        printf("Nhap ten san pham: ");
        fgets(products[i].name, sizeof(products[i].name), stdin);

        printf("Nhap gia san pham: ");
        scanf("%f", &products[i].price);

        printf("Nhap so luong san pham: ");
        scanf("%d", &products[i].quantity);
        totalValue += products[i].price * products[i].quantity;
    }

    printf("\n===== Tong gia tri tat ca san pham =====\n");
    printf("Tong gia tri: %.2f\n", totalValue);

    return 0;
}

