// 功能：将 --gtest_random_seed 配置值归一化为 1..99999 的随机种子，0 时取当前时间。
// 名称：GetRandomSeedFromFlag
// 地址：0xbb54e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::GetRandomSeedFromFlag(int) */

int testing::internal::GetRandomSeedFromFlag(int param_1)

{
  if (param_1 == 0) {
    param_1 = GetTimeInMillis();
  }
  return (param_1 - 1U) % 99999 + 1;
}
