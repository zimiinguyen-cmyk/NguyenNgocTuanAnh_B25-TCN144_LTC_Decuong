#include <stdio.h>

int main() {
    int arr[100];
    int n = 0, luachon;
    int i, j, temp, pos, value, found, key; 

    do {
        printf("\n========== MENU ==========\n");
        printf("1. Nhap mang\n");
        printf("2. In mang\n");
        printf("3. Tinh tong va trung binh\n");
        printf("4. Sap xep tang dan (Bubble Sort)\n");
        printf("5. Sap xep giam dan (Selection Sort)\n");
        printf("6. Sap xep tang dan (Insertion Sort)\n");
        printf("7. Tim kiem (Linear Search)\n");
        printf("8. Tim kiem (Binary Search)\n");
        printf("9. Xoa phan tu theo chi so\n");
        printf("10. Chen phan tu\n");
        printf("11. Xoa phan tu theo gia tri\n");
        printf("12. Thoat\n");
        printf("==========================\n");
        printf("Nhap lua chon: ");
        scanf("%d", &luachon);
        
        switch(luachon) {
            case 1:
                printf("Nhap so phan tu: ");
                scanf("%d", &n);
                if (n > 100) {
                    printf("So phan tu vuot qua 100. Dat lai n = 100\n");
                    n = 100;
                }
                printf("Nhap cac phan tu:\n");
                for (i = 0; i < n; i++) {
                    printf("arr[%d] = ", i);
                    scanf("%d", &arr[i]);
                }
                break;
                
            case 2:
                if (n == 0) {
                    printf("Mang rong!\n");
                } else {
                    printf("Mang hien tai: ");
                    for (i = 0; i < n; i++) {
                        printf("%d ", arr[i]);
                    }
                    printf("\n");
                }
                break;
                
            case 3:
                if (n == 0) {
                    printf("Mang rong!\n");
                } else {
                    int sum = 0;
                    for (i = 0; i < n; i++) {
                        sum += arr[i];
                    }
                    float average = (float)sum / n;
                    printf("Tong cac phan tu: %d\n", sum);
                    printf("Trung binh cac phan tu: %.2f\n", average);
                }
                break;
                
            case 4: 
                if (n == 0) {
                    printf("Mang rong!\n");
                } else {
                    for (i = 0; i < n - 1; i++) {
                        for (j = 0; j < n - i - 1; j++) {
                            if (arr[j] > arr[j + 1]) {
                                temp = arr[j];
                                arr[j] = arr[j + 1];
                                arr[j + 1] = temp;
                            }
                        }
                    }
                    printf("Mang da sap xep tang dan!\n");
                }
                break;
                
            case 5: 
                if (n == 0) {
                    printf("Mang rong!\n");
                } else {
                    for (i = 0; i < n - 1; i++) {
                        int max_idx = i;
                        for (j = i + 1; j < n; j++) {
                            if (arr[j] > arr[max_idx]) {
                                max_idx = j;
                            }
                        }
                        temp = arr[i];
                        arr[i] = arr[max_idx];
                        arr[max_idx] = temp;
                    }
                    printf("Mang da sap xep giam dan!\n");
                }
                break;
                
            case 6: 
                if (n == 0) {
                    printf("Mang rong!\n");
                } else {
                    for (i = 1; i < n; i++) {
                        key = arr[i];
                        j = i - 1;
                        while (j >= 0 && arr[j] > key) {
                            arr[j + 1] = arr[j];
                            j = j - 1;
                        }
                        arr[j + 1] = key;
                    }
                    printf("Mang da sap xep tang dan!\n");
                }
                break;
                
            case 7: 
                if (n == 0) {
                    printf("Mang rong!\n");
                } else {
                    printf("Nhap gia tri can tim: ");
                    scanf("%d", &value);
                    found = 0;
                    for (i = 0; i < n; i++) {
                        if (arr[i] == value) {
                            printf("Tim thay %d tai vi tri %d\n", value, i);
                            found = 1;
                        }
                    }
                    if (!found) {
                        printf("Khong tim thay %d trong mang\n", value);
                    }
                }
                break;
                
            case 8: 
                if (n == 0) {
                    printf("Mang rong!\n");
                } else {
                    int isSorted = 1;
                    for (i = 0; i < n - 1; i++) {
                        if (arr[i] > arr[i + 1]) {
                            isSorted = 0;
                            break;
                        }
                    }
                    
                    if (!isSorted) {
                        printf("Mang chua duoc sap xep. Can sap xep truoc khi su dung Binary Search.\n");
                    } else {
                        printf("Nhap gia tri can tim: ");
                        scanf("%d", &value);
                        int left = 0, right = n - 1;
                        found = 0;
                        while (left <= right) {
                            int mid = left + (right - left) / 2;
                            if (arr[mid] == value) {
                                printf("Tim thay %d tai vi tri %d\n", value, mid);
                                found = 1;
                                break;
                            }
                            if (arr[mid] < value) {
                                left = mid + 1;
                            } else {
                                right = mid - 1;
                            }
                        }
                        if (!found) {
                            printf("Khong tim thay %d trong mang\n", value);
                        }
                    }
                }
                break;
                
            case 9: 
                if (n == 0) {
                    printf("Mang rong!\n");
                } else {
                    printf("Nhap vi tri can xoa (0-%d): ", n - 1);
                    scanf("%d", &pos);
                    if (pos < 0 || pos >= n) {
                        printf("Vi tri khong hop le!\n");
                    } else {
                        for (i = pos; i < n - 1; i++) {
                            arr[i] = arr[i + 1];
                        }
                        n--;
                        printf("Da xoa phan tu tai vi tri %d\n", pos);
                    }
                }
                break;
                
            case 10:
                if (n >= 100) {
                    printf("Mang da day, khong the chen them!\n");
                } else {
                    printf("Nhap vi tri can chen (0-%d): ", n);
                    scanf("%d", &pos);
                    if (pos < 0 || pos > n) {
                        printf("Vi tri khong hop le!\n");
                    } else {
                        printf("Nhap gia tri can chen: ");
                        scanf("%d", &value);
                        
                        for (i = n; i > pos; i--) {
                            arr[i] = arr[i - 1];
                        }
                        arr[pos] = value;
                        n++;
                        printf("Da chen %d vao vi tri %d\n", value, pos);
                    }
                }
                break;
                
            case 11: 
                if (n == 0) {
                    printf("Mang rong!\n");
                } else {
                    printf("Nhap gia tri can xoa: ");
                    scanf("%d", &value);
                    int count = 0;
                    for (i = 0; i < n; i++) {
                        if (arr[i] == value) {
                            for (j = i; j < n - 1; j++) {
                                arr[j] = arr[j + 1];
                            }
                            n--;
                            i--; 
                            count++;
                        }
                    }
                    if (count > 0) {
                        printf("Da xoa %d phan tu co gia tri %d\n", count, value);
                    } else {
                        printf("Khong tim thay gia tri %d trong mang\n", value);
                    }
                }
                break;
                
            case 12:
                printf("Cam on da su dung chuong trinh!\n");
                break;
                
            default:
                printf("Lua chon khong hop le! Vui long chon tu 1-12.\n");
                break;
        }
    } while(luachon != 12);
    
    return 0;
}
