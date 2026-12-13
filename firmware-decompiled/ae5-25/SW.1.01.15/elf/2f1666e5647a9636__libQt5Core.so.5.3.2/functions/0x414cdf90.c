// 功能：通过过程链接表转发对 pthread_self 的调用。
// 名称：pthread_self
// 地址：0x414cdf90
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

pthread_t pthread_self(void)

{
  pthread_t pVar1;

  pVar1 = pthread_self();
  return pVar1;
}
