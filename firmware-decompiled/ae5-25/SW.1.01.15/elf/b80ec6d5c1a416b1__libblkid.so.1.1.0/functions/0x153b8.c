// 功能：通过过程链接表转发对 wctomb 的调用。
// 名称：wctomb
// 地址：0x153b8
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int wctomb(char *__s,wchar_t __wchar)

{
  int iVar1;

  iVar1 = wctomb(__s,__wchar);
  return iVar1;
}
