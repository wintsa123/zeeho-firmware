// 功能：通过过程链接表转发对 vprintf 的调用。
// 名称：vprintf
// 地址：0x2e30c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int vprintf(char *__format,__gnuc_va_list __arg)

{
  int iVar1;

  iVar1 = vprintf(__format,__arg);
  return iVar1;
}
