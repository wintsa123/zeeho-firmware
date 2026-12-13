// 功能：通过过程链接表转发对 PKCS7_SIGNED_new 的调用。
// 名称：PKCS7_SIGNED_new
// 地址：0xe8940
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PKCS7_SIGNED * PKCS7_SIGNED_new(void)

{
  PKCS7_SIGNED *pPVar1;

  pPVar1 = PKCS7_SIGNED_new();
  return pPVar1;
}
