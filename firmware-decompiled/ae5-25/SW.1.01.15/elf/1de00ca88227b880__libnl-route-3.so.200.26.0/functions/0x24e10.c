// 功能：通过过程链接表转发对 __getdelim 的调用。
// 名称：__getdelim
// 地址：0x24e10
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__ssize_t __getdelim(char **__lineptr,size_t *__n,int __delimiter,FILE *__stream)

{
  __ssize_t _Var1;

  _Var1 = __getdelim(__lineptr,__n,__delimiter,__stream);
  return _Var1;
}
