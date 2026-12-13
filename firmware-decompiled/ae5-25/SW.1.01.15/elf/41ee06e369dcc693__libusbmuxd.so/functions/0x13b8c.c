// 功能：调用 shutdown 并返回其结果。
// 名称：socket_shutdown
// 地址：0x13b8c
// 组件：libusbmuxd.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int socket_shutdown(int __fd,int __how)

{
  int iVar1;

  iVar1 = shutdown(__fd,__how);
  return iVar1;
}
