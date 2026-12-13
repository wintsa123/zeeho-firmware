// 功能：通过过程链接表转发对 dup 的调用。
// 名称：dup
// 地址：0x21e08
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int dup(int __fd)

{
  int iVar1;

  iVar1 = dup(__fd);
  return iVar1;
}
