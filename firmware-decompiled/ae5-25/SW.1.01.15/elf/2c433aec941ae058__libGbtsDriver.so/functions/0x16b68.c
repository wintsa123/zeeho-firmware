// 功能：通过过程链接表转发对 poll 的调用。
// 名称：poll
// 地址：0x16b68
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int poll(pollfd *__fds,nfds_t __nfds,int __timeout)

{
  int iVar1;

  iVar1 = poll(__fds,__nfds,__timeout);
  return iVar1;
}
