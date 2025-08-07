#include <stdio.h>

int main() {
    int arr[] = {1, 2, 3, 4, 5, 10};
    int n = sizeof(arr) / sizeof(arr[0]);

    int x;
    printf("Nhap phan tu can tim: ");
    scanf("%d", &x);

    int flag = -1;
    for (int i = 0; i < n; i++) {
        if (arr[i] == x) {
            flag = i;
        }
    }

    if (flag > -1) {
        printf("Vi tri cua phan tu %d trong mang: %d", x, flag);
    }else {
        printf("Khong tim thay phan tu trong mang");
    }

    return 0;
}
