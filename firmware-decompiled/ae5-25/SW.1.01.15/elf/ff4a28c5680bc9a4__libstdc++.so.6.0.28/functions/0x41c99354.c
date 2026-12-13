// 功能：通过过程链接表转发对 fchmod 的调用。
// 名称：fchmod
// 地址：0x41c99354
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fchmod(int __fd,__mode_t __mode)

{
  int iVar1;

  iVar1 = fchmod(__fd,__mode);
  return iVar1;
}
