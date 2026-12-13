// 功能：功能未能确认；可见对 ASN1_item_new 的调用。
// 名称：ASN1_OCTET_STRING_new
// 地址：0x1dea44
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ASN1_OCTET_STRING * ASN1_OCTET_STRING_new(void)

{
  ASN1_OCTET_STRING *pAVar1;

  pAVar1 = (ASN1_OCTET_STRING *)ASN1_item_new((ASN1_ITEM *)ASN1_OCTET_STRING_it);
  return pAVar1;
}
