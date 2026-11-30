class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int max_pile = 0;
        for(int pile:piles){
            if(pile > max_pile){
                max_pile = pile;
            }
        }
        int left = 1;
        int right = max_pile;
        int result = max_pile;
        while(left <= right){
            int mid = left + (right-left)/2;
            long long total_hour = 0;
            for(int pile:piles){
                long long hours = pile/mid;
                if(pile % mid != 0){
                    hours++;
                }
                total_hour = total_hour + hours;
            }
            if(total_hour <= h){
                result = mid;
                right = mid - 1;
            }
            else{
                left = mid + 1;
            }

        }
        return result;
    }
};
