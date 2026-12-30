class Solution {
public:
    int maxArea(vector<int>& height) {
        int l = 0;
        int r = height.size() - 1;

        int max_height = 0;

        while (l < r){
            int area = min(height[l], height[r]) * (r - l);
            if (area > max_height){
                max_height = area;
            }

            if(height[r] > height[l]){
                l ++;
            } else{ 
                r--;
            }
        }

        return max_height;
    }
};
