// 功能：通过过程链接表转发对 getpagesize 的调用。
// 名称：getpagesize
// 地址：0x1d914
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getpagesize(void)

{
  int iVar1;

  iVar1 = getpagesize();
  return iVar1;
}
