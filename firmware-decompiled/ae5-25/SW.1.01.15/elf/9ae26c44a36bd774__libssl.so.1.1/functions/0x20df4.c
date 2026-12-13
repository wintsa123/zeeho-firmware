// 功能：通过过程链接表转发对 ERR_func_error_string 的调用。
// 名称：ERR_func_error_string
// 地址：0x20df4
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * ERR_func_error_string(ulong e)

{
  char *pcVar1;

  pcVar1 = ERR_func_error_string(e);
  return pcVar1;
}
