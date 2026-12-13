// 功能：通过过程链接表转发对 PKCS12_SAFEBAG_new 的调用。
// 名称：PKCS12_SAFEBAG_new
// 地址：0xe1ab8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PKCS12_SAFEBAG * PKCS12_SAFEBAG_new(void)

{
  PKCS12_SAFEBAG *pPVar1;

  pPVar1 = PKCS12_SAFEBAG_new();
  return pPVar1;
}
