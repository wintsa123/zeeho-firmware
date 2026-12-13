// 功能：调用 execvpe 并返回其结果。
// 名称：execvp
// 地址：0x41de50d8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int execvp(char *__file,char **__argv)

{
  int iVar1;

  iVar1 = execvpe(__file,__argv,environ);
  return iVar1;
}
