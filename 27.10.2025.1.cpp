#include <stdio.h>

int main() {
    int n;

    // Nh?p s? nguyên t? ngý?i dùng
    printf("Nhap mot so nguyen: ");
    scanf("%d", &n);

    // Kiem tra am hay duong  
    if (n > 0) {
        printf("So vua nhap la so duong.\n");
    } else if (n < 0) {
        printf("So vua nhap la so am.\n");
    } else {
        printf("So vua nhap la so 0.\n");
    }

    return 0;
}

