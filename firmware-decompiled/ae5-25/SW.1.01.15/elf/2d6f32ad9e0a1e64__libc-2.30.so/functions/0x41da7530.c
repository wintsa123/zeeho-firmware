// 功能：调用 getdelim 并返回其结果。
// 名称：getline
// 地址：0x41da7530
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

__ssize_t getline(char **__lineptr,size_t *__n,FILE *__stream)

{
  __ssize_t _Var1;

  _Var1 = getdelim(__lineptr,__n,10,__stream);
  return _Var1;
}
