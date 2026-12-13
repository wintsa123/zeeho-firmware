// 功能：通过过程链接表转发对 sprintf 的调用。
// 名称：sprintf
// 地址：0x25eec
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
  int iVar1;

  iVar1 = sprintf(__s,__format);
  return iVar1;
}
