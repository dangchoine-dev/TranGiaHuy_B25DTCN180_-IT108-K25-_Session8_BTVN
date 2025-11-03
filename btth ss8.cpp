#include <stdio.h>

#define MAX 100

void hienThi(int a[], int n) {
    if (n == 0) {
        printf("Mang dang rong!\n");
        return;
    }
    printf("Mang hien tai: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
}

void themPhanTu(int a[], int *n, int vitri, int giatri) {
    if (*n >= MAX) {
        printf("Mang da day, khong the them!\n");
        return;
    }
    if (vitri < 0 || vitri > *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    for (int i = *n; i > vitri; i--) {
        a[i] = a[i - 1];
    }
    a[vitri] = giatri;
    (*n)++;
}

void xoaPhanTu(int a[], int *n, int vitri) {
    if (*n == 0) {
        printf("Mang rong, khong co gi de xoa!\n");
        return;
    }
    if (vitri < 0 || vitri >= *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    for (int i = vitri; i < *n - 1; i++) {
        a[i] = a[i + 1];
    }
    (*n)--;
}

void capNhatGiaTri(int a[], int n, int vitri, int giatri) {
    if (vitri < 0 || vitri >= n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    a[vitri] = giatri;
}

void timKiem(int a[], int n, int giatri) {
    int found = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] == giatri) {
            printf("Tim thay %d tai vi tri %d\n", giatri, i);
            found = 1;
        }
    }
    if (!found) {
        printf("Khong tim thay %d trong mang.\n", giatri);
    }
}

int main() {
    int a[MAX], n = 0;
    int choice, vitri, giatri;

    do {
        printf("\n------ Quan ly danh sach so nguyen ------\n");
        printf("1. Them phan tu vao vi tri bat ky\n");
        printf("2. Xoa phan tu o vi tri bat ky\n");
        printf("3. Cap nhat gia tri tai vi tri bat ky\n");
        printf("4. Tim kiem phan tu trong mang\n");
        printf("5. Hien thi mang\n");
        printf("6. Thoat\n");
        printf("Chon chuc nang: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Nhap vi tri can them: ");
                scanf("%d", &vitri);
                printf("Nhap gia tri can them: ");
                scanf("%d", &giatri);
                themPhanTu(a, &n, vitri, giatri);
                break;
            case 2:
                printf("Nhap vi tri can xoa: ");
                scanf("%d", &vitri);
                xoaPhanTu(a, &n, vitri);
                break;
            case 3:
                printf("Nhap vi tri can cap nhat: ");
                scanf("%d", &vitri);
                printf("Nhap gia tri moi: ");
                scanf("%d", &giatri);
                capNhatGiaTri(a, n, vitri, giatri);
                break;
            case 4:
                printf("Nhap gia tri can tim: ");
                scanf("%d", &giatri);
                timKiem(a, n, giatri);
                break;
            case 5:
                hienThi(a, n);
                break;
            case 6:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }
    } while (choice != 6);

    return 0;
}

