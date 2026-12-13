// 功能：通过过程链接表转发对 OCSP_crl_reason_str 的调用。
// 名称：OCSP_crl_reason_str
// 地址：0x1798c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * OCSP_crl_reason_str(long s)

{
  char *pcVar1;

  pcVar1 = OCSP_crl_reason_str(s);
  return pcVar1;
}
