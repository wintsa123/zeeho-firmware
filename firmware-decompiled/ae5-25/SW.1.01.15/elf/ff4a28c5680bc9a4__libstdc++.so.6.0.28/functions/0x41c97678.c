// 功能：通过过程链接表转发对 setlocale 的调用。
// 名称：setlocale
// 地址：0x41c97678
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * setlocale(int __category,char *__locale)

{
  char *pcVar1;

  pcVar1 = setlocale(__category,__locale);
  return pcVar1;
}
