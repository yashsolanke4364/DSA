
class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {

        int n = nums.size();

        sort(nums.begin(), nums.end());

        int closest = nums[0] + nums[1] + nums[2];
        int diff = abs(closest - target);

        for (int i = 0; i < n - 2; i++) {

            int left = i + 1;
            int right = n - 1;

            while (left < right) {

                int s = nums[i] + nums[left] + nums[right];

                int currDiff = abs(s - target);

                if (currDiff < diff) {
                    diff = currDiff;
                    closest = s;
                }

                if (s == target) {
                    return s;
                }
                else if (s < target) {
                    left++;
                }
                else {
                    right--;
                }
            }
        }

        return closest;
    }
};
