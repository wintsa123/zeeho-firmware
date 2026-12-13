// 功能：调用 FUN_41da7cac 并返回其结果。
// 名称：vscanf
// 地址：0x41dbe0f0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int vscanf(char *__format,__gnuc_va_list __arg)

{
  int iVar1;

  iVar1 = FUN_41da7cac(stdin,__format,__arg,0);
  return iVar1;
}
