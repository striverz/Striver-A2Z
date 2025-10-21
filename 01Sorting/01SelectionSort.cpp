class Solution {
public:
    vector<int> selectionSort(vector<int>& nums) {

        //select the minimum value and put it in front

        int length=nums.size();

        for(int i=0;i<length;i++){

            int index=i;

            for(int j=i;j<length;j++){
                if(nums[j]<nums[index]){
                    index=j;
                }


            }
            swap(nums[i],nums[index]);
        }
        return nums;

    }
};
