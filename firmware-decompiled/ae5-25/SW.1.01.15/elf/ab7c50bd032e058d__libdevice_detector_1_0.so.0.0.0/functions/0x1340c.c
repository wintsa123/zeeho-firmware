// 功能：通过过程链接表转发对 vsnprintf 的调用。
// 名称：vsnprintf
// 地址：0x1340c
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vsnprintf(char *__s,size_t __maxlen,char *__format,__gnuc_va_list __arg)

{
  int iVar1;

  iVar1 = vsnprintf(__s,__maxlen,__format,__arg);
  return iVar1;
}
