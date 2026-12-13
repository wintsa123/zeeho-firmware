// 功能：通过过程链接表转发对 OCSP_response_status 的调用。
// 名称：OCSP_response_status
// 地址：0x189a0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int OCSP_response_status(OCSP_RESPONSE *resp)

{
  int iVar1;

  iVar1 = OCSP_response_status(resp);
  return iVar1;
}
