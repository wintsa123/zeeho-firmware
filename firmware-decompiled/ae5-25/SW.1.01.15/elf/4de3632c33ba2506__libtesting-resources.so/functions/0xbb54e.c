// 功能：功能未能确认；可见对 GetTimeInMillis 的调用。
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
