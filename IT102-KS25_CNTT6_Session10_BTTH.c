#include <stdio.h>

int main() {
    int arr[100];
    int n = 0;
    int choice;

    do {
        printf("\n========== Quan ly danh sach so nguyen ==========\n");
        printf("1. Them phan tu vao vi tri bat ky\n");
        printf("2. Xoa phan tu o vi tri bat ky\n");
        printf("3. Cap nhat gia tri tai vi tri bat ky\n");
        printf("4. Tim kiem phan tu trong mang\n");
        printf("5. Hien thi mang\n");
        printf("6. Sap xep mang (Bubble Sort)\n");
        printf("7. Thoat chuong trinh\n");
        printf("Nhap lua chon cua ban: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                int value, position;
                printf("Nhap gia tri can them: ");
                scanf("%d", &value);
                printf("Nhap vi tri can them: ");
                scanf("%d", &position);

                if (position < 0 || position > n) {
                    printf("Vi tri chen khong hop le\n");
                } else {
                    for (int i = n; i > position; i--) {
                        arr[i] = arr[i - 1];
                    }
                    arr[position] = value;
                    n++;
                    printf("Da chen %d vao vi tri %d\n", value, position);
                }
                break;
            case 2:
                printf("Nhap vi tri can xoa: ");
                scanf("%d", &position);

                if (position < 0 || position >= n) {
                    printf("Vi tri xoa khong hop le\n");
                } else {
                    for (int i = position; i < n - 1; i++) {
                        arr[i] = arr[i + 1];
                    }
                    n--;
                    printf("Da xoa phan tu o vi tri %d\n", position);
                }
                break;
            case 3:
                int newValue;
                printf("Nhap vi tri can cap nhat: ", n - 1);
                scanf("%d", &position);

                if (position < 0 || position >= n) {
                    printf("Vi tri cap nhat khong hop le\n");
                } else {
                    printf("Nhap gia tri moi: ");
                    scanf("%d", &newValue);
                    arr[position] = newValue;
                    printf("Da cap nhat tai vi tri %d\n", position);
                }
                break;

            case 4:
                int x, found = -1;
                printf("Nhap gia tri can tim:");
                scanf("%d", &x);

                for (int i = 0; i < n; i++) {
                    if (arr[i] == x) {
                        found = i;
                    }
                }
                if (found > -1) {
                    printf("Gia tri %d xuat hien tai vi tri: %d", x, found);
                }else {
                    printf("Khong tim thay");
                }
                printf("\n");
                break;
            case 5:
                if (n == 0) {
                    printf("Mang rong\n");
                } else {
                    printf("Mang hien tai: ");
                    for (int i = 0; i < n; i++) {
                        printf("%d ", arr[i]);
                    }
                    printf("\n");
                }
                break;
            case 6:
                for (int i = 0; i < n - 1; i++) {
                    for (int j = 0; j < n - 1 - i; j++) {
                        if (arr[j] > arr[j + 1]) {
                            int temp = arr[j];
                            arr[j] = arr[j + 1];
                            arr[j + 1] = temp;
                        }
                    }
                }
                printf("Da sap xep mang xong\n");
                break;
            case 7:
                printf("Thoat chuong trinh\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }

    } while (choice != 7);
}
