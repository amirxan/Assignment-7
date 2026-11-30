
#include <stdio.h>

typedef struct {
    unsigned char gender : 1;
    unsigned char blood_group : 3;
    unsigned char birth_month : 4;
} Human;

void Create() {
    Human h1 = { 1, 0, 5 };
    Human h2 = { 0, 3, 8 };
    Human h3 = { 1, 6, 12 };

    Human people[3] = { h1, h2, h3 };

    const char* genders[] = { "Female", "Male" };

    const char* blood_groups[] = {
        "A+", "A-", "B+", "B-",
        "AB+", "AB-", "O+", "O-"
    };

    for (int i = 0; i < 3; i++) {
        printf("\nHuman %d\n", i + 1);
        printf("Gender: %s\n", genders[people[i].gender]);
        printf("Blood Group: %s\n",
            blood_groups[people[i].blood_group]);
        printf("Birth Month: %d\n", people[i].birth_month);
    }

    printf("\nSize of Human: %zu byte(s)\n", sizeof(Human));
}

int main() {
    Create();
    return 0;
}
