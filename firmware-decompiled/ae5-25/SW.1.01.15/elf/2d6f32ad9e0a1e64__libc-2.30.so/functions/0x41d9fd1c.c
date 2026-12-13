// 功能：调用 realpath 并返回其结果。
// 名称：canonicalize_file_name
// 地址：0x41d9fd1c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * canonicalize_file_name(char *__name)

{
  char *pcVar1;

  pcVar1 = realpath(__name,(char *)0x0);
  return pcVar1;
}
