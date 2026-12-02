/**
 * Note: The returned array must be malloced.
 */
#include <stdlib.h>

int* productExceptSelf(int* nums, int numsSize, int* returnSize)
{
    int *ans = malloc(numsSize * sizeof(int));

    int product = 1;

    for (int i = 0; i < numsSize; i++)
    {
        ans[i] = product;
        product = product * nums[i];
    }

    product = 1;

    for (int i = numsSize - 1; i >= 0; i--)
    {
        ans[i] = ans[i] * product;
        product = product * nums[i];
    }

    *returnSize = numsSize;

    return ans;
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna