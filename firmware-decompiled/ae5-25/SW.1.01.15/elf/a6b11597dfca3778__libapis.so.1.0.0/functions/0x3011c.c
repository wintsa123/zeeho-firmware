// 功能：通过过程链接表转发对 getline 的调用。
// 名称：getline
// 地址：0x3011c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__ssize_t getline(char **__lineptr,size_t *__n,FILE *__stream)

{
  __ssize_t _Var1;

  _Var1 = getline(__lineptr,__n,__stream);
  return _Var1;
}
