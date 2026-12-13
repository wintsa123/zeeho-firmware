// 功能：通过过程链接表转发对 kill 的调用。
// 名称：kill
// 地址：0x134fc
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int kill(__pid_t __pid,int __sig)

{
  int iVar1;

  iVar1 = kill(__pid,__sig);
  return iVar1;
}
