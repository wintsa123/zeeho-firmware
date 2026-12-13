// 功能：通过过程链接表转发对 strnlen 的调用。
// 名称：strnlen
// 地址：0x21c0c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strnlen(char *__string,size_t __maxlen)

{
  size_t sVar1;

  sVar1 = strnlen(__string,__maxlen);
  return sVar1;
}
