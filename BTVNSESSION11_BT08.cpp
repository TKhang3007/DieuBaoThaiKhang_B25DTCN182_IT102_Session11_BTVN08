#include <stdio.h>

int main() {
    // Khoi tao mang so nguyen
    int arr[] = {3, 5, 2, 3, 5, 3, 2, 5, 5};
    int n = sizeof(arr) / sizeof(arr[0]);

    int maxCount = 0;
    int mostFrequent = arr[0];

    for (int i = 0; i < n; i++) {
        int count = 0;

        // Dem so lan xuat hien cua arr[i]
        for (int j = 0; j < n; j++) {
            if (arr[j] == arr[i]) {
                count++;
            }
        }

        // Cap nhat neu tim thay phan tu co tan suat cao hon
        if (count > maxCount) {
            maxCount = count;
            mostFrequent = arr[i];
        }
    }

    // In ket qua
    printf("Phan tu xuat hien nhieu nhat la: %d\n", mostFrequent);
    printf("So lan xuat hien: %d\n", maxCount);

    return 0;
}