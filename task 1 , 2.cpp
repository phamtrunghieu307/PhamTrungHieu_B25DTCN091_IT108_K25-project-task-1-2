#include <stdio.h>
#include <string.h>

typedef struct {
    char id[10];
    char name[50];
    int price;
    char status[20];
} Room;

Room rooms[100];
int roomCount = 0;

void addRoom() {
    Room r;
    printf("\n=== THEM PHONG MOI ===\n");

    printf("Nhap ma phong: ");
    scanf("%s", r.id);

   
    for (int i = 0; i < roomCount; i++) {
        if (strcmp(rooms[i].id, r.id) == 0) {
            printf("? Ma phong da ton tai!\n");
            return;
        }
    }
    printf("Nhap ten phong: ");
    scanf(" %[^\n]", r.name);  

    printf("Nhap gia phong: ");
    scanf("%d", &r.price);

    strcpy(r.status, "available");

    rooms[roomCount++] = r;

    printf("?? Them phong thanh cong!\n");
}

void updateRoom() {
    char id[10];
    printf("\n=== CAP NHAT PHONG ===\n");

    printf("Nhap ma phong can cap nhat: ");
    scanf("%s", id);

    for (int i = 0; i < roomCount; i++) {
        if (strcmp(rooms[i].id, id) == 0) {
            printf("Nhap ten moi: ");
            scanf(" %[^\n]", rooms[i].name);

            printf("Nhap gia moi: ");
            scanf("%d", &rooms[i].price);

            printf("Nhap trang thai moi: ");
            scanf("%s", rooms[i].status);

            printf("?? Cap nhat thanh cong!\n");
            return;
        }
    }

    printf("? Khong tim thay phong!\n");
}

int main() {
    int choice;

    do {
        printf("\n========================\n");
        printf("1. Them phong (F01)\n");
        printf("2. Cap nhat phong (F02)\n");
        printf("0. Thoat\n");
        printf("========================\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                addRoom();
                break;
            case 2:
                updateRoom();
                break;
            case 0:
                printf("Thoat chuong trinh...\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }

    } while (choice != 0);

    return 0;
}
