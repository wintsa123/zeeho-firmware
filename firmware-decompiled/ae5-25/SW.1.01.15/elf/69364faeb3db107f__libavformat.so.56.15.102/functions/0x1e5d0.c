// 功能：通过过程链接表转发对 strftime 的调用。
// 名称：strftime
// 地址：0x1e5d0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strftime(char *__s,size_t __maxsize,char *__format,tm *__tp)

{
  size_t sVar1;

  sVar1 = strftime(__s,__maxsize,__format,__tp);
  return sVar1;
}
