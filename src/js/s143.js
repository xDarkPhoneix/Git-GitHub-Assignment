// Returns the largest number in a non-empty array
function maxInArray(nums) {
  let largest = nums[0];
  for (const x of nums) {
    if (x > largest) largest = x;
  }
  return largest;
}

module.exports = { maxInArray };
