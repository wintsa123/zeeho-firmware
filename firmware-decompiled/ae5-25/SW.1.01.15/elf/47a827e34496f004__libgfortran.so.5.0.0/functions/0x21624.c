// 功能：通过过程链接表转发对 strndup 的调用。
// 名称：strndup
// 地址：0x21624
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strndup(char *__string,size_t __n)

{
  char *pcVar1;

  pcVar1 = strndup(__string,__n);
  return pcVar1;
}
