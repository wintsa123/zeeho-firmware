// 功能：通过过程链接表转发对 gai_strerror 的调用。
// 名称：gai_strerror
// 地址：0x5f5d0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * gai_strerror(int __ecode)

{
  char *pcVar1;

  pcVar1 = gai_strerror(__ecode);
  return pcVar1;
}
