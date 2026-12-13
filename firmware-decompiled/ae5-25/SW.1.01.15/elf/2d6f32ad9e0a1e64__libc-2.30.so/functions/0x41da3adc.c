// 功能：调用 FUN_41db1478 并返回其结果。
// 名称：vfprintf
// 地址：0x41da3adc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int vfprintf(FILE *__s,char *__format,__gnuc_va_list __arg)

{
  int iVar1;

  iVar1 = FUN_41db1478();
  return iVar1;
}
