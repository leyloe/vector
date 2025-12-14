#include <stdio.h>
#include <stdlib.h>

#define VEC(T) \
typedef struct \
{ \
    T *items; \
    size_t count; \
    size_t capacity; \
} T##Vec; \
void T##VecPush(T##Vec *v, T item) \
{ \
    if (v->count >= v->capacity) \
    { \
        if (v->capacity == 0) \
            v->capacity = 1; \
        v->capacity *= 2; \
        v->items = realloc(v->items, v->capacity*sizeof(T)); \
    } \
    v->items[v->count++] = item; \
}

VEC(char)

int main() {
    charVec v = {0};
    charVecPush(&v, 'a');
    charVecPush(&v, 'b');
    charVecPush(&v, 'c');
    charVecPush(&v, '\0');
    printf("vector contents: %s\n", v.items);
    return 0;
}