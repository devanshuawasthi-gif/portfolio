#include <stdlib.h>

#define SIZE 10007   // prime number for hashing

typedef struct Node {
    int key;      // number
    int index;    // index
    struct Node* next;
} Node;

int hash(int key) {
    if(key < 0) key = -key;
    return key % SIZE;
}

int* twoSum(int* nums, int numsSize, int target, int* returnSize) {
    
    Node* table[SIZE] = {NULL};

    for(int i = 0; i < numsSize; i++) {
        int complement = target - nums[i];
        int h = hash(complement);

        // search complement
        Node* cur = table[h];
        while(cur) {
            if(cur->key == complement) {
                int* ans = (int*)malloc(2 * sizeof(int));
                ans[0] = cur->index;
                ans[1] = i;
                *returnSize = 2;
                return ans;
            }
            cur = cur->next;
        }

        // insert current number
        int hh = hash(nums[i]);
        Node* newNode = (Node*)malloc(sizeof(Node));
        newNode->key = nums[i];
        newNode->index = i;
        newNode->next = table[hh];
        table[hh] = newNode;
    }

    *returnSize = 0;
    return NULL;
}
