// 功能：调用 pthread_self 并返回其结果。
// 名称：androidGetThreadId
// 地址：0x1d138
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

pthread_t androidGetThreadId(void)

{
  pthread_t pVar1;

  pVar1 = pthread_self();
  return pVar1;
}
