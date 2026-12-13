// 功能：通过过程链接表转发对 __xstat 的调用。
// 名称：__xstat
// 地址：0x420156f0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __xstat(int __ver,char *__filename,stat *__stat_buf)

{
  int iVar1;

  iVar1 = __xstat(__ver,__filename,__stat_buf);
  return iVar1;
}
