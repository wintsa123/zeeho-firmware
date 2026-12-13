// 功能：通过过程链接表转发对 vfprintf 的调用。
// 名称：vfprintf
// 地址：0x305c24
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vfprintf(FILE *__s,char *__format,__gnuc_va_list __arg)

{
  int iVar1;

  iVar1 = vfprintf(__s,__format,__arg);
  return iVar1;
}
