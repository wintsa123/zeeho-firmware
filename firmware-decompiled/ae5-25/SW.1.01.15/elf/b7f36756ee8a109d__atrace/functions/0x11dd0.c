// 功能：通过过程链接表转发对 dprintf 的调用。
// 名称：dprintf
// 地址：0x11dd0
// 组件：atrace
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int dprintf(int __fd,char *__fmt,...)

{
  int iVar1;

  iVar1 = dprintf(__fd,__fmt);
  return iVar1;
}
