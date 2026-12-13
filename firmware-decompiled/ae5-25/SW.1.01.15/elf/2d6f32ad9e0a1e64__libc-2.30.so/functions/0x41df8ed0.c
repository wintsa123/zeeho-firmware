// 功能：功能未能确认；可见对 free 的调用。
// 名称：freeaddrinfo
// 地址：0x41df8ed0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void freeaddrinfo(addrinfo *__ai)

{
  addrinfo *paVar1;

  if (__ai == (addrinfo *)0x0) {
    return;
  }
  do {
    paVar1 = __ai->ai_next;
    free(__ai->ai_canonname);
    free(__ai);
    __ai = paVar1;
  } while (paVar1 != (addrinfo *)0x0);
  return;
}
