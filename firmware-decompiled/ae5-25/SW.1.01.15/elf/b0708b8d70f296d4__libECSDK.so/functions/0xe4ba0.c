// 功能：通过过程链接表转发对 PROXY_CERT_INFO_EXTENSION_new 的调用。
// 名称：PROXY_CERT_INFO_EXTENSION_new
// 地址：0xe4ba0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PROXY_CERT_INFO_EXTENSION * PROXY_CERT_INFO_EXTENSION_new(void)

{
  PROXY_CERT_INFO_EXTENSION *pPVar1;

  pPVar1 = PROXY_CERT_INFO_EXTENSION_new();
  return pPVar1;
}
