// 功能：通过过程链接表转发对 fchmod 的调用。
// 名称：fchmod
// 地址：0x42015d80
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fchmod(int __fd,__mode_t __mode)

{
  int iVar1;

  iVar1 = fchmod(__fd,__mode);
  return iVar1;
}
