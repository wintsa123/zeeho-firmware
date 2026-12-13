// 功能：调用 FUN_41dbdf14 并返回其结果。
// 名称：vasprintf
// 地址：0x41dbdffc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int vasprintf(char **__ptr,char *__f,__gnuc_va_list __arg)

{
  int iVar1;

  iVar1 = FUN_41dbdf14();
  return iVar1;
}
