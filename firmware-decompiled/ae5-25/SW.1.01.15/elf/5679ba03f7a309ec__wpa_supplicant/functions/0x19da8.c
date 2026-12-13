// 功能：通过过程链接表转发对 ERR_error_string 的调用。
// 名称：ERR_error_string
// 地址：0x19da8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * ERR_error_string(ulong e,char *buf)

{
  char *pcVar1;

  pcVar1 = ERR_error_string(e,buf);
  return pcVar1;
}
