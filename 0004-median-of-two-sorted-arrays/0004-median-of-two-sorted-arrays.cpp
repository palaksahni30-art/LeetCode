class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {

        if(nums1.size() > nums2.size()) {
            return findMedianSortedArrays(nums2, nums1);
        }

        int m = nums1.size();
        int n = nums2.size();

        int low = 0;
        int high = m;

        while(low <= high) {

            int cut1 = (low + high) / 2;
            int cut2 = (m + n + 1) / 2 - cut1;

            int a, b, c, d;

            if(cut1 == 0)
                a = INT_MIN;
            else
                a = nums1[cut1 - 1];

            if(cut1 == m)
                b = INT_MAX;
            else
                b = nums1[cut1];

            if(cut2 == 0)
                c = INT_MIN;
            else
                c = nums2[cut2 - 1];

            if(cut2 == n)
                d = INT_MAX;
            else
                d = nums2[cut2];

            if(a <= d && c <= b) {

                if((m + n) % 2 == 0) {

                    int leftMax;

                    if(a > c)
                        leftMax = a;
                    else
                        leftMax = c;

                    int rightMin;

                    if(b < d)
                        rightMin = b;
                    else
                        rightMin = d;

                    return ((double)leftMax + rightMin) / 2.0;
                }

                else {
                    if(a > c)
                        return a;
                    else
                        return c;
                }
            }

            else if(a > d) {
                high = cut1 - 1;
            }

            else {
                low = cut1 + 1;
            }
        }

        return 0.0;
    }
};