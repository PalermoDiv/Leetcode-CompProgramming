typedef struct {
    int key;
    UT_hash_handle hh; 
} Item;

bool containsDuplicate(int* nums, int numsSize) {
    Item* set = NULL; 
    Item *item;
    Item *tmp;
    bool found = false;
    for(int i = 0; i < numsSize && !found; i++){
        HASH_FIND_INT(set, &nums[i], item); 
        if(item){
            found = true; // seen before
        } else {
            item =malloc(sizeof(Item));
            item->key = nums[i];
            HASH_ADD_INT(set, key, item);
        }
    }
    return found;
}
