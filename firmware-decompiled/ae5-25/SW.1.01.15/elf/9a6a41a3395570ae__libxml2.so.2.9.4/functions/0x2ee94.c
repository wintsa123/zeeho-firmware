// 功能：通过过程链接表转发对 strcpy 的调用。
// 名称：strcpy
// 地址：0x2ee94
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcpy(char *__dest,char *__src)

{
  char *pcVar1;

  pcVar1 = strcpy(__dest,__src);
  return pcVar1;
}
