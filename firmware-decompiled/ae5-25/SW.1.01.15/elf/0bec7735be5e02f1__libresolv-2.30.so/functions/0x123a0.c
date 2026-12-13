// 功能：通过过程链接表转发对 connect 的调用。
// 名称：connect
// 地址：0x123a0
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int connect(int __fd,sockaddr *__addr,socklen_t __len)

{
  int iVar1;

  iVar1 = connect(__fd,__addr,__len);
  return iVar1;
}
