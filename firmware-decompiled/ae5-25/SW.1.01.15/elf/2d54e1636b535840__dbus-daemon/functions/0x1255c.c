// 功能：通过过程链接表转发对 accept4 的调用。
// 名称：accept4
// 地址：0x1255c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int accept4(int __fd,sockaddr *__addr,socklen_t *__addr_len,int __flags)

{
  int iVar1;

  iVar1 = accept4(__fd,__addr,__addr_len,__flags);
  return iVar1;
}
