// 功能：通过过程链接表转发对 strptime 的调用。
// 名称：strptime
// 地址：0x119b0
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strptime(char *__s,char *__fmt,tm *__tp)

{
  char *pcVar1;

  pcVar1 = strptime(__s,__fmt,__tp);
  return pcVar1;
}
