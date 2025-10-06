#include <stdio.h>

int main() {
    int n, i;
    float hours_OT, sum = 0, average;
    char L, M, H;


    printf("*** OT and Tax Calculator ***");

    printf("Enter number of OT days(1-10): ");  // รับค่าจำนวนวันของผู้ใช้
    scanf("%d", &n);

    
    for (i = 1; i <= n; i++) {
        printf("Enter OT hours for day %d:", i);  // รับค่า ชั่วโมง OT สำหรับแต่ละวัน
        scanf("%f", &hours_OT);
        sum += hours_OT; 
    }

    printf("Enter income Level (L, M, H):");  // รับค่าระดับรายได้ของผู้ใช้
    scanf(" %s",&L, M, H);

    printf("---In come Summary---");

    return 0;
}

