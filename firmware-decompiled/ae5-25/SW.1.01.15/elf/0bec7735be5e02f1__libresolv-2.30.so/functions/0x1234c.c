// 功能：通过过程链接表转发对 getpeername 的调用。
// 名称：getpeername
// 地址：0x1234c
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getpeername(int __fd,sockaddr *__addr,socklen_t *__len)

{
  int iVar1;

  iVar1 = getpeername(__fd,__addr,__len);
  return iVar1;
}
