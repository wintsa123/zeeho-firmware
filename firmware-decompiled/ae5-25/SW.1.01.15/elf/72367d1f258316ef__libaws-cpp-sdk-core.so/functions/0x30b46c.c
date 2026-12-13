// 功能：通过过程链接表转发对 RAND_poll 的调用。
// 名称：RAND_poll
// 地址：0x30b46c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int RAND_poll(void)

{
  int iVar1;

  iVar1 = RAND_poll();
  return iVar1;
}
