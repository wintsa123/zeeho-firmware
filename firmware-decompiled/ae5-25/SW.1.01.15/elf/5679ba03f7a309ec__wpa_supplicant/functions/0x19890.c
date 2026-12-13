// 功能：通过过程链接表转发对 SSL_alert_desc_string_long 的调用。
// 名称：SSL_alert_desc_string_long
// 地址：0x19890
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * SSL_alert_desc_string_long(int value)

{
  char *pcVar1;

  pcVar1 = SSL_alert_desc_string_long(value);
  return pcVar1;
}
