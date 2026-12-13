// 功能：通过过程链接表转发对 pipe2 的调用。
// 名称：pipe2
// 地址：0x129fc
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pipe2(int *__pipedes,int __flags)

{
  int iVar1;

  iVar1 = pipe2(__pipedes,__flags);
  return iVar1;
}
