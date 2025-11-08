#include <stdio.h>
#include <math.h>

void nhapMang(int a[], int *n) {
    printf("Nhap so luong phan tu: ");
    scanf("%d", n);
    int i;
    for ( i = 0; i < *n; i++) {
        printf("Nhap a[%d]: ", i);
        scanf("%d", &a[i]);
    }
}


void xuatMang(int a[], int n) {
    printf("Cac phan tu trong mang: ");
    int i;
    for ( i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
}

int tinhTong(int a[], int n) {
    int tong = 0;
    int i;
    for ( i = 0; i < n; i++) {
        tong += a[i];
    }
    return tong;
}

void timMaxMin(int a[], int n, int *max, int *min) {
    *max = *min = a[0];
    int i;
    for (i = 1; i < n; i++) {
        if (a[i] > *max) *max = a[i];
        if (a[i] < *min) *min = a[i];
    }
}

int laSoNguyenTo(int n) {
    if (n < 2) return 0;
    int i;
    for ( i = 2; i <= sqrt(n); i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

void timSoNguyenTo(int a[], int n) {
    int found = 0;
    printf("Cac so nguyen to trong mang: ");
    int i;
    for (i = 0; i < n; i++) {
        if (laSoNguyenTo(a[i])) {
            printf("%d ", a[i]);
            found = 1;
        }
    }
    if (!found) printf("Khong co so nguyen to nao!");
    printf("\n");
}
void sapXepGiamDan(int a[], int n) {
	int i,j;
    for ( i = 0; i < n - 1; i++) {
        for ( j = i + 1; j < n; j++) {
            if (a[i] < a[j]) {
                int temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
    printf("Mang da duoc sap xep giam dan.\n");
}

int main() {
    int a[100], n = 0;
    int choice;
    int max, min;

    do {
        printf("\n========== MENU ==========\n");
        printf("1. Nhap mang\n");
        printf("2. Xuat mang\n");
        printf("3. Tinh tong cac phan tu trong mang\n");
        printf("4. Tim phan tu lon nhat va nho nhat\n");
        printf("5. Tim cac phan tu la so nguyen to trong mang\n");
        printf("6. Sap xep mang giam dan\n");
        printf("7. Thoat\n");
        printf("==========================\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                nhapMang(a, &n);
                break;
            case 2:
                if (n > 0) xuatMang(a, n);
                else printf("Chua nhap mang!\n");
                break;
            case 3:
                if (n > 0) printf("Tong cac phan tu: %d\n", tinhTong(a, n));
                else printf("Chua nhap mang!\n");
                break;
            case 4:
                if (n > 0) {
                    timMaxMin(a, n, &max, &min);
                    printf("Max = %d, Min = %d\n", max, min);
                } else printf("Chua nhap mang!\n");
                break;
            case 5:
                if (n > 0) timSoNguyenTo(a, n);
                else printf("Chua nhap mang!\n");
                break;
            case 6:
                if (n > 0) sapXepGiamDan(a, n);
                else printf("Chua nhap mang!\n");
                break;
            case 7:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }
    } while(choice != 7);

    return 0;
}
