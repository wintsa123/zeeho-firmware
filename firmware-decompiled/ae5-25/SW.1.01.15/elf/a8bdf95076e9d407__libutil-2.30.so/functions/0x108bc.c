// 功能：通过过程链接表转发对 unlockpt 的调用。
// 名称：unlockpt
// 地址：0x108bc
// 组件：libutil-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int unlockpt(int __fd)

{
  int iVar1;

  iVar1 = unlockpt(__fd);
  return iVar1;
}
