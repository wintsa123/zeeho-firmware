// 功能：通过过程链接表转发对 socketpair 的调用。
// 名称：socketpair
// 地址：0x42015698
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int socketpair(int __domain,int __type,int __protocol,int *__fds)

{
  int iVar1;

  iVar1 = socketpair(__domain,__type,__protocol,__fds);
  return iVar1;
}
