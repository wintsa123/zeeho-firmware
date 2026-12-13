// 功能：通过过程链接表转发对 strncpy 的调用。
// 名称：strncpy
// 地址：0x16d8c
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strncpy(char *__dest,char *__src,size_t __n)

{
  char *pcVar1;

  pcVar1 = strncpy(__dest,__src,__n);
  return pcVar1;
}
