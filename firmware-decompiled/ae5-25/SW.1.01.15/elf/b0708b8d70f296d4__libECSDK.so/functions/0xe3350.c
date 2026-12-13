// 功能：通过过程链接表转发对 ASN1_OCTET_STRING_new 的调用。
// 名称：ASN1_OCTET_STRING_new
// 地址：0xe3350
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ASN1_OCTET_STRING * ASN1_OCTET_STRING_new(void)

{
  ASN1_OCTET_STRING *pAVar1;

  pAVar1 = ASN1_OCTET_STRING_new();
  return pAVar1;
}
