// 功能：通过过程链接表转发对 direct_strdup 的调用。
// 名称：direct_strdup
// 地址：0x152d8
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * direct_strdup(char *__s)

{
  char *pcVar1;

  pcVar1 = direct_strdup(__s);
  return pcVar1;
}
