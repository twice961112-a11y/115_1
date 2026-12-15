#include <stdio.h>
struct pet
{
    char name[20];
    int age;
};
void showpet(struct pet pet[],int size)
{
    int i;
    for(i=0;i<size;i++)
    {
        printf("寵物名稱：%s\n",pet[i].name);
        printf("寵物年齡：%d歲\n",pet[i].age);
    }
}
int main()
{
    struct pet pet[2]={
        {"kitty",5},
        {"旺來",3}
    };
    showpet(pet,2);
    return 0;
}