// 功能：通过过程链接表转发对 androidGetThreadId 的调用。
// 名称：androidGetThreadId
// 地址：0x1b144
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

pthread_t androidGetThreadId(void)

{
  pthread_t pVar1;

  pVar1 = androidGetThreadId();
  return pVar1;
}
