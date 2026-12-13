// 功能：调用 FUN_41dbe27c 并返回其结果。
// 名称：obstack_vprintf
// 地址：0x41dbe378
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int obstack_vprintf(obstack *__obstack,char *__format,__gnuc_va_list __args)

{
  int iVar1;

  iVar1 = FUN_41dbe27c();
  return iVar1;
}
