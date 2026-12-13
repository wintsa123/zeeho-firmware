// 功能：通过过程链接表转发对 __lxstat 的调用。
// 名称：__lxstat
// 地址：0x41c9604c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __lxstat(int __ver,char *__filename,stat *__stat_buf)

{
  int iVar1;

  iVar1 = __lxstat(__ver,__filename,__stat_buf);
  return iVar1;
}
