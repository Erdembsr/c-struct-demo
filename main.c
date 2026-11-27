#include <stdio.h>
#include <string.h>

struct Liste {
    int Number;
    char group;
    char name[20];
};

int main() {
    struct Liste s1 = {34, 'C', "Erdem"};

    printf("%c %d %s\n", s1.group, s1.Number, s1.name);

    // Degerleri sonradan degistirmek icin:
    s1.Number = 50;
    s1.group = 'D';
    strcpy(s1.name, "Basarir");

    printf("%c %d %s\n", s1.group, s1.Number, s1.name);
    return 0;
}
