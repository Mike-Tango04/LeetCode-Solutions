class Solution {
public:
    int candyDistribution(int adults, int child) {
        child++;
        int cnt = 0;

        while (true) {
            int adultCandies = min(adults, 4);
            int childCandies = 12 - adultCandies;

            adults -= adultCandies;
            child -= childCandies;

            if (child <= 0)
                return cnt;

            cnt += 5;
        }
    }
};