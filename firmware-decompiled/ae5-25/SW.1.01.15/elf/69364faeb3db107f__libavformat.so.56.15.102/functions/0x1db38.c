// 功能：通过过程链接表转发对 getsockname 的调用。
// 名称：getsockname
// 地址：0x1db38
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getsockname(int __fd,sockaddr *__addr,socklen_t *__len)

{
  int iVar1;

  iVar1 = getsockname(__fd,__addr,__len);
  return iVar1;
}
