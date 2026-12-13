// 功能：通过过程链接表转发对 epoll_create 的调用。
// 名称：epoll_create
// 地址：0x16304
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int epoll_create(int __size)

{
  int iVar1;

  iVar1 = epoll_create(__size);
  return iVar1;
}
