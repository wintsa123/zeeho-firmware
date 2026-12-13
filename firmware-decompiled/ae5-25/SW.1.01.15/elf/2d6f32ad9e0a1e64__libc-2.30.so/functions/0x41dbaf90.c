// 功能：调用 FUN_41dbaf1c 并返回其结果。
// 名称：vswprintf
// 地址：0x41dbaf90
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int vswprintf(wchar_t *__s,size_t __n,wchar_t *__format,__gnuc_va_list __arg)

{
  int iVar1;

  iVar1 = FUN_41dbaf1c(__s);
  return iVar1;
}
