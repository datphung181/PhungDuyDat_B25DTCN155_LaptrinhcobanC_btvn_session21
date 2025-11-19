#include <stdio.h>

struct Book {
    char title[100];
    char author[50];
    float price;
};

int main() {
    struct Book books[3];
	int i;
    for ( i = 0; i < 3; i++) {
        printf("\n--- Nhap thong tin sach %d ---\n", i + 1);
        getchar(); 
        
        printf("Nhap ten sach: ");
        fgets(books[i].title, sizeof(books[i].title), stdin);

        printf("Nhap ten tac gia: ");
        fgets(books[i].author, sizeof(books[i].author), stdin);

        printf("Nhap gia sach: ");
        scanf("%f", &books[i].price);
    }
    
    printf("\n===== Thong tin tat ca sach =====\n");
    for ( i = 0; i < 3; i++) {
        printf("\nSach %d:\n", i + 1);
        printf("Ten sach: %s", books[i].title);
        printf("Tac gia: %s", books[i].author);
        printf("Gia: %.2f\n", books[i].price);
    }

    return 0;
}

