// 功能：通过过程链接表转发对 wcwidth 的调用。
// 名称：wcwidth
// 地址：0x15494
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int wcwidth(wchar_t __c)

{
  int iVar1;

  iVar1 = wcwidth(__c);
  return iVar1;
}
