// 功能：通过过程链接表转发对 isatty 的调用。
// 名称：isatty
// 地址：0x1430c
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int isatty(int __fd)

{
  int iVar1;

  iVar1 = isatty(__fd);
  return iVar1;
}
