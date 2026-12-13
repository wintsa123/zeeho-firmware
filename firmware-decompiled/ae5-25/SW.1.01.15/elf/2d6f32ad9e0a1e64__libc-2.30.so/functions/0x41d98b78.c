// 功能：功能未能确认；可见对 getenv 的调用。
// 名称：secure_getenv
// 地址：0x41d98b78
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * secure_getenv(char *__name)

{
  char *pcVar1;

  if (__libc_enable_secure == 0) {
    pcVar1 = getenv(__name);
    return pcVar1;
  }
  return (char *)0x0;
}
