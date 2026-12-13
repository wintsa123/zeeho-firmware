// 功能：调用 pthread_self 并返回其结果。
// 名称：FUN_00225f38
// 地址：0x225f38
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

pthread_t FUN_00225f38(void)

{
  pthread_t pVar1;

  pVar1 = pthread_self();
  return pVar1;
}
