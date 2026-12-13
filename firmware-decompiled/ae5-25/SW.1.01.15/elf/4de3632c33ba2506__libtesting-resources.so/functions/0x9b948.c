// 功能：通过过程链接表转发对 vprintf 的调用。
// 名称：vprintf
// 地址：0x9b948
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vprintf(char *__format,__gnuc_va_list __arg)

{
  int iVar1;

  iVar1 = vprintf(__format,__arg);
  return iVar1;
}
