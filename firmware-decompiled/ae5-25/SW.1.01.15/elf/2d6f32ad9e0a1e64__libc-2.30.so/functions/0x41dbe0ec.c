// 功能：调用 FUN_41dbe000 并返回其结果。
// 名称：vdprintf
// 地址：0x41dbe0ec
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int vdprintf(int __fd,char *__fmt,__gnuc_va_list __arg)

{
  int iVar1;

  iVar1 = FUN_41dbe000();
  return iVar1;
}
