// 功能：通过过程链接表转发对 freeaddrinfo 的调用。
// 名称：freeaddrinfo
// 地址：0x42015c10
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void freeaddrinfo(addrinfo *__ai)

{
  freeaddrinfo(__ai);
  return;
}
