// 功能：调用 execve 并返回其结果。
// 名称：execv
// 地址：0x41de4f80
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int execv(char *__path,char **__argv)

{
  int iVar1;

  iVar1 = execve(__path,__argv,environ);
  return iVar1;
}
