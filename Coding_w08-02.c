#include <stdio.h>

int main() {
    int start, stop;

    // รับค่าจากผู้ใช้
    printf("Enter start number: ");
    scanf("%d", &start);

    printf("Enter stop number: ");
    scanf("%d", &stop);

    // แสดงค่าที่ผู้ใช้ใส่
    printf("Start number is %d and stop number is %d\n", start, stop);
    printf("-------------\n");

    // แสดงลำดับตัวเลขจาก start ถึง stop
    printf("Sequence from start to stop: ");
    for (int i = start; i <= stop; i++) {
        printf("%d ", i);
    }

    printf("\nThank you.\n");
    return 0;
}

//โปรแกรมรับค่าตัวเลขเริ่มต้น (start) และตัวเลขสุดท้าย (stop) จากผู้ใช้
//แสดงข้อความยืนยันว่า "Start number is ... and stop number is ..."
//ใช้ for loop เพื่อวนแสดงค่าจาก start ไปจนถึง stop โดยเพิ่มทีละ 1
//เมื่อเสร็จสิ้นแล้ว แสดงข้อความ "Thank you."
