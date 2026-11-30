void moveZeroes(int* nums, int numsSize) {

    int position = 0;

    // Find non-zero elements and move them forward
    for (int i = 0; i < numsSize; i++) {

        if (nums[i] != 0) {

            int temp = nums[i];
            nums[i] = nums[position];
            nums[position] = temp;

            position++;
        }
    }
}
