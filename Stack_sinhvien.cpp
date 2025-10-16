#include <stdio.h>
#include <string.h>
#include <stdbool.h>

#define MAX_SIZE 100

typedef struct {
    char name[50];
    int age;
} SinhVien;

typedef struct {
    SinhVien data[MAX_SIZE];
    int top;
} SVStack;

void initializeStack(SVStack *s) {
    s->top = -1;
}

bool isStackEmpty(SVStack *s) {
    return s->top == -1;
}

bool isStackFull(SVStack *s) {
    return s->top == MAX_SIZE - 1;
}

void push(SVStack *s, SinhVien sv) {
    if (isStackFull(s)) {
        printf("Loi: Stack day!\n");
        return;
    }
    s->top++;
    s->data[s->top] = sv;
}

SinhVien pop(SVStack *s) {
    SinhVien sv;
    if (isStackEmpty(s)) {
        printf("Loi: Stack rong!\n");
        strcpy(sv.name, "");
        sv.age = 0;
        return sv;
    }
    sv = s->data[s->top];
    s->top--;
    return sv;
}

int main() {
    SVStack s;
    SinhVien sv, svLay;

    initializeStack(&s);

    printf("Nhap ten sinh vien: ");
    gets(sv.name);
    printf("Nhap tuoi: ");
    scanf("%d", &sv.age);

    push(&s, sv);
    printf("Da them sinh vien vao Stack.\n");

    svLay = pop(&s);
    printf("Lay ra sinh vien: %s, %d tuoi\n", svLay.name, svLay.age);

    return 0;
}

