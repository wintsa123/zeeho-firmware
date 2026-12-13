// 功能：通过过程链接表转发对 sprintf 的调用。
// 名称：sprintf
// 地址：0x162d4
// 组件：libwifi_common.so.1.12.4
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
  int iVar1;

  iVar1 = sprintf(__s,__format);
  return iVar1;
}
