// 功能：通过过程链接表转发对 inet_pton 的调用。
// 名称：inet_pton
// 地址：0x15d1c
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int inet_pton(int __af,char *__cp,void *__buf)

{
  int iVar1;

  iVar1 = inet_pton(__af,__cp,__buf);
  return iVar1;
}
