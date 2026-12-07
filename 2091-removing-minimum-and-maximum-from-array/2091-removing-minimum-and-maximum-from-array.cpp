
class Solution {
public:
    int minimumDeletions(vector<int>& nums) {

        int n = nums.size();

        int minIndex = 0;
        int maxIndex = 0;

        // Find minimum and maximum indices
        for (int i = 0; i < n; i++) {

            if (nums[i] > nums[maxIndex]) {
                maxIndex = i;
            }

            if (nums[i] < nums[minIndex]) {
                minIndex = i;
            }
        }

        // Find left and right indices
        int left = min(minIndex, maxIndex);
        int right = max(minIndex, maxIndex);

        // Three possible approaches
        int front = right + 1;

        int back = n - left;

        int both = (left + 1) + (n - right);

        return min({front, back, both});
    }
};
