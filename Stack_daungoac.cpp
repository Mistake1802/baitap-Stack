#include <stdio.h>
#include <string.h>
#include <stdbool.h>

#define MAX_SIZE 100

typedef struct {
    char data[MAX_SIZE];
    int top;
} CharStack;

void initializeStack(CharStack *s) {
    s->top = -1;
}

bool isStackEmpty(CharStack *s) {
    return s->top == -1;
}

bool isStackFull(CharStack *s) {
    return s->top == MAX_SIZE - 1;
}

void push(CharStack *s, char c) {
    if (isStackFull(s)) {
        printf("Loi: Stack day!\n");
        return;
    }
    s->top++;
    s->data[s->top] = c;
}

char pop(CharStack *s) {
    if (isStackEmpty(s)) {
        return '\0';
    }
    char c = s->data[s->top];
    s->top--;
    return c;
}

bool isMatchingPair(char open, char close) {
    if (open == '(' && close == ')') return true;
    if (open == '[' && close == ']') return true;
    if (open == '{' && close == '}') return true;
    return false;
}

bool checkBalance(char *expression) {
    CharStack s;
    initializeStack(&s);

    for (int i = 0; expression[i] != '\0'; i++) {
        char c = expression[i];

        if (c == '(' || c == '[' || c == '{') {
            push(&s, c);
        } else if (c == ')' || c == ']' || c == '}') {
            char topChar = pop(&s);
            if (topChar == '\0' || !isMatchingPair(topChar, c)) {
                return false;
            }
        }
    }

    return isStackEmpty(&s);
}

int main() {
    char expr[100];

    printf("Nhap bieu thuc: ");
    gets(expr);

    if (checkBalance(expr))
        printf("Bieu thuc hop le (ngoac can bang)\n");
    else
        printf("Bieu thuc KHONG hop le (ngoac khong can bang)\n");

    return 0;
}

