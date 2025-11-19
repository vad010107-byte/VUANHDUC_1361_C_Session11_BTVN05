#include <stdio.h>
#include <string.h>

int main() {
    // Khởi tạo mảng chuỗi
    char array[][20] = {"apple", "banana", "orange", "mango", "grape"};
    int n = sizeof(array) / sizeof(array[0]);

    char key[20];
    int i, found = 0;

    // Nhập chuỗi cần tìm
    printf("Nhap chuoi can tim: ");
    scanf("%19s", key);

    // Tìm kiếm tuyến tính
    for (i = 0; i < n; i++) {
        if (strcmp(array[i], key) == 0) {
            printf("Tim thay \"%s\" tai vi tri %d.\n", key, i);
            found = 1;
            break;
        }
    }

    // Nếu không tìm thấy
    if (!found) {
        printf("Khong tim thay \"%s\" trong mang.\n", key);
    }

    return 0;
}
