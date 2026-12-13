// 功能：通过过程链接表转发对 direct_getenv 的调用。
// 名称：direct_getenv
// 地址：0x152cc
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * direct_getenv(char *__name)

{
  char *pcVar1;

  pcVar1 = direct_getenv(__name);
  return pcVar1;
}
