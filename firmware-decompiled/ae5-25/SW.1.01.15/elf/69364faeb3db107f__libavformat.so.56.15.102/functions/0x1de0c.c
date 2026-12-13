// 功能：通过过程链接表转发对 freeaddrinfo 的调用。
// 名称：freeaddrinfo
// 地址：0x1de0c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void freeaddrinfo(addrinfo *__ai)

{
  freeaddrinfo(__ai);
  return;
}
