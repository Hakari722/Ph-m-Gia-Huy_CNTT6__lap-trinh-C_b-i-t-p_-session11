#include <stdio.h>
#define MAX 100

int main() {
    int arr[MAX];
    int size = 0;
    int i, j, choice;
    int daSapXep = 0; 
    int x, index, value;
    char tiepTuc;

    do {
       	printf("\n-------------------- Menu chuc nang --------------------\n");
		printf("1. nhap gia tri phan tu vao mang\n");
		printf("2. in gia tri cac phan tu cua mang\n");
		printf("3. tinh va in tong,trung binh cong cac phan tu cua mang\n");
		printf("4. sap xep mang:\n");
		printf("   a. tang dan(Bubble Sort)\n");
		printf("   b. giam dan(Selection Sort)\n");
		printf("   c. tang dan(Insertion Sort)\n");
		printf("5. tim kiem phan tu theo gia  tri nhap tu ban phim\n");
		printf("6. xoa phan tu theo chi so phan tu nhap tu ban phim\n");
		printf("7. chen mot phan tu vao mang voi chi so va gia tri nhap tu ban phim\n");
		printf("8. xoa cac phan tu co gia tri nhap tu ban phim\n");
		printf("9. thoat\n");
		printf("-----------------------------------------------------------\n");
        printf("nhap lua chon: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: {
                do {
                    printf("nhap so phan tu cua mang (1-%d): ", MAX);
                    scanf("%d", &size);
                } while (size <= 0 || size > MAX);

                for (i = 0; i < size; i++) {
                    printf("arr[%d] = ", i);
                    scanf("%d", &arr[i]);
                }
                printf("da nhap %d phan tu.\n", size);
                daSapXep = 0;
                break;
            }

            case 2: {
                if (size == 0) {
                    printf("mang rong!\n");
                    break;
                }
                printf("cac phan tu trong mang: ");
                for (i = 0; i < size; i++) {
                    printf("%d ", arr[i]);
                }
                printf("\n");
                break;
            }

            case 3: {
                if (size == 0) {
                    printf("mang rong!\n");
                    break;
                }
                int tong = 0;
                for (i = 0; i < size; i++) tong += arr[i];
                printf("tong cac phan tu: %d\n", tong);
                printf("trung binh cong: %.2f\n", (float)tong / size);
                break;
            }

            case 4: {
                if (size == 0) {
                    printf("mang rong!\n");
                    break;
                }

                char c;
                printf("chon kieu sap xep (a/b/c): ");
                scanf(" %c", &c);

                if (c == 'a') {
                    // Bubble Sort tang dan
                    for (i = 0; i < size - 1; i++) {
                        for (j = 0; j < size - i - 1; j++) {
                            if (arr[j] > arr[j + 1]) {
                                int temp = arr[j];
                                arr[j] = arr[j + 1];
                                arr[j + 1] = temp;
                            }
                        }
                    }
                    printf("da sap xep tang dan (Bubble Sort).\n");
                } else if (c == 'b') {
                    // Selection Sort giam dan
                    for (i = 0; i < size - 1; i++) {
                        int maxIdx = i;
                        for (j = i + 1; j < size; j++) {
                            if (arr[j] > arr[maxIdx]) {
                                maxIdx = j;
                            }
                        }
                        int temp = arr[i];
                        arr[i] = arr[maxIdx];
                        arr[maxIdx] = temp;
                    }
                    printf("da sap xep giam dan (Selection Sort).\n");
                } else if (c == 'c') {
                    // Insertion Sort tang dan
                    for (i = 1; i < size; i++) {
                        int key = arr[i];
                        j = i - 1;
                        while (j >= 0 && arr[j] > key) {
                            arr[j + 1] = arr[j];
                            j--;
                        }
                        arr[j + 1] = key;
                    }
                    printf("da sap xep tang dan (Insertion Sort).\n");
                } else {
                    printf("lua chon khong hop le!\n");
                }

                daSapXep = 1;
                break;
            }

            case 5: {
                if (size == 0) {
                    printf("mang rong!\n");
                    break;
                }

                printf("nhap gia tri can tim: ");
                scanf("%d", &x);

                int found = 0;
                if (!daSapXep) {
                    // Linear Search
                    for (i = 0; i < size; i++) {
                        if (arr[i] == x) {
                            printf("tim thay %d tai vi tri %d.\n", x, i);
                            found = 1;
                        }
                    }
                } else {
                    // Binary Search
                    int left = 0, right = size - 1;
                    while (left <= right) {
                        int mid = (left + right) / 2;
                        if (arr[mid] == x) {
                            printf("tim thay %d tai vi tri %d.\n", x, mid);
                            found = 1;
                            break;
                        } else if (arr[mid] < x) {
                            left = mid + 1;
                        } else {
                            right = mid - 1;
                        }
                    }
                }

                if (!found) printf("khong tim thay %d trong mang.\n", x);
                break;
            }

            case 6: {
                if (size == 0) {
                    printf("mang rong!\n");
                    break;
                }
                printf("nhap chi so can xoa: ");
                scanf("%d", &index);
                if (index < 0 || index >= size) {
                    printf("chi so khong hop le!\n");
                    break;
                }
                for (i = index; i < size - 1; i++) {
                    arr[i] = arr[i + 1];
                }
                size--;
                printf("da xoa phan tu tai chi so %d.\n", index);
                break;
            }

            case 7: {
                if (size >= MAX) {
                    printf("mang da day khong the chen!\n");
                    break;
                }
                printf("nhap chi so can chen (0-%d): ", size);
                scanf("%d", &index);
                if (index < 0 || index > size) {
                    printf("chi so khong hop le!\n");
                    break;
                }
                printf("nhap chi so can chen: ");
                scanf("%d", &value);
                for (i = size; i > index; i--) {
                    arr[i] = arr[i - 1];
                }
                arr[index] = value;
                size++;
                printf("da chen %d tai vi tri %d.\n", value, index);
                break;
            }

            case 8: {
                if (size == 0) {
                    printf("mang rong!\n");
                    break;
                }
                printf("nhap gia tri can xoa: ");
                scanf("%d", &value);
                int count = 0;
                i = 0;
                while (i < size) {
                    if (arr[i] == value) {
                        for (j = i; j < size - 1; j++) {
                            arr[j] = arr[j + 1];
                        }
                        size--;
                        count++;
                    } else {
                        i++;
                    }
                }
                if (count > 0)
                    printf("da xoa %d phan tu co gia tri %d.\n", count, value);
                else
                    printf("khong tim thay gia tri %d trong mang.\n", value);
                break;
            }

            case 9:
                printf("thoat chuong trinh.\n");
                break;

            default:
                printf("lua chon khong hop le! vui long nhap lai.\n");
        }
        if (choice != 9) {
            printf("\n ban co muon tiep tuc khong? (Y/N): ");
            scanf(" %c", &tiepTuc);
            tiepTuc = toupper(tiepTuc);
            if (tiepTuc == 'N') {
                printf("thoat chuong trinh.\n");
                break;
            }
        }
    } while (choice != 9);

    return 0;
}

