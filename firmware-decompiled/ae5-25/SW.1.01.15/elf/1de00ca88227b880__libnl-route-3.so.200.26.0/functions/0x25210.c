// 功能：通过过程链接表转发对 stpcpy 的调用。
// 名称：stpcpy
// 地址：0x25210
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * stpcpy(char *__dest,char *__src)

{
  char *pcVar1;

  pcVar1 = stpcpy(__dest,__src);
  return pcVar1;
}
