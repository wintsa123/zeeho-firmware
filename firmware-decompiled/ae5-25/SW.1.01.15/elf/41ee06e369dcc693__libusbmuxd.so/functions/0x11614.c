// 功能：通过过程链接表转发对 socket_shutdown 的调用。
// 名称：socket_shutdown
// 地址：0x11614
// 组件：libusbmuxd.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int socket_shutdown(int __fd,int __how)

{
  int iVar1;

  iVar1 = socket_shutdown(__fd,__how);
  return iVar1;
}
