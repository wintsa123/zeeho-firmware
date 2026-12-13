// 功能：通过过程链接表转发对 OCSP_RESPONSE_free 的调用。
// 名称：OCSP_RESPONSE_free
// 地址：0x19218
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OCSP_RESPONSE_free(OCSP_RESPONSE *a)

{
  OCSP_RESPONSE_free(a);
  return;
}
