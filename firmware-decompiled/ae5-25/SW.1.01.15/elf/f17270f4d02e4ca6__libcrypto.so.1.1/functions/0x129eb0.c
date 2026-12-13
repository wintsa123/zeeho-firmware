// 功能：功能未能确认；可见对 ASN1_item_new 的调用。
// 名称：PKCS12_BAGS_new
// 地址：0x129eb0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PKCS12_BAGS * PKCS12_BAGS_new(void)

{
  PKCS12_BAGS *pPVar1;

  pPVar1 = (PKCS12_BAGS *)ASN1_item_new((ASN1_ITEM *)PKCS12_BAGS_it);
  return pPVar1;
}
