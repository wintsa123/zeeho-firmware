// 功能：功能未能确认；可见对 ASN1_item_new 的调用。
// 名称：DISPLAYTEXT_new
// 地址：0x75fbc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ASN1_STRING * DISPLAYTEXT_new(void)

{
  ASN1_STRING *pAVar1;

  pAVar1 = (ASN1_STRING *)ASN1_item_new((ASN1_ITEM *)DISPLAYTEXT_it);
  return pAVar1;
}
