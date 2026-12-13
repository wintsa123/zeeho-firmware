// 功能：调用 FUN_41db4e70 并返回其结果。
// 名称：vfwprintf
// 地址：0x41da6d54
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int vfwprintf(__FILE *__s,wchar_t *__format,__gnuc_va_list __arg)

{
  int iVar1;

  iVar1 = FUN_41db4e70();
  return iVar1;
}
