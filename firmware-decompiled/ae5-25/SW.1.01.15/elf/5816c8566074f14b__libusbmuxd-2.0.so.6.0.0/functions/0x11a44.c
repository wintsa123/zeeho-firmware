// 功能：通过过程链接表转发对 stpncpy 的调用。
// 名称：stpncpy
// 地址：0x11a44
// 组件：libusbmuxd-2.0.so.6.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * stpncpy(char *__dest,char *__src,size_t __n)

{
  char *pcVar1;

  pcVar1 = stpncpy(__dest,__src,__n);
  return pcVar1;
}
