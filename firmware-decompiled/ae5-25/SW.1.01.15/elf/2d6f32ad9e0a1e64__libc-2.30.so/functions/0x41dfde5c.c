// 功能：调用 open64 并返回其结果。
// 名称：creat64
// 地址：0x41dfde5c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int creat64(char *__file,__mode_t __mode)

{
  int iVar1;

  iVar1 = open64(__file,0x241,__mode);
  return iVar1;
}
