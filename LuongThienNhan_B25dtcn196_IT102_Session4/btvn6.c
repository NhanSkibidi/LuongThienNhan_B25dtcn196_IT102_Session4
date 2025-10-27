#include <stdio.h>

int main() {
    int cu, moi, sodien;
    long tien;

    // Nh?p ch? s? ði?n
    printf("Nhap chi so cu: ");
    scanf("%d", &cu);
    printf("Nhap chi so moi: ");
    scanf("%d", &moi);

    // Tính s? ði?n tiêu th?
    sodien = moi - cu;

    // Ki?m tra và tính ti?n ði?n
    if (sodien < 0) {
        printf("Chi so moi phai lon hon chi so cu\n");
        return 0;
    }

    if (sodien < 50)
        tien = sodien * 10000;
    else if (sodien < 100)
        tien = sodien * 15000;
    else if (sodien < 150)
        tien = sodien * 20000;
    else if (sodien < 200)
        tien = sodien * 25000;
    else
        tien = sodien * 30000;

    // In k?t qu?
    printf("So dien tieu thu: %d kWh\n", sodien);
    printf("Tien dien phai tra: %ld VND\n", tien);

    return 0;
}
