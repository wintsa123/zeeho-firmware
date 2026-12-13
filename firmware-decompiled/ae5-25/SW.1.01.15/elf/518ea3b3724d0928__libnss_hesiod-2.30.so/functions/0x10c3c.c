// 功能：通过过程链接表转发对 __stpcpy 的调用。
// 名称：__stpcpy
// 地址：0x10c3c
// 组件：libnss_hesiod-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * __stpcpy(char *__dest,char *__src)

{
  char *pcVar1;

  pcVar1 = __stpcpy(__dest,__src);
  return pcVar1;
}
