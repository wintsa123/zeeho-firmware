// 功能：功能未能确认；可见对 ASN1_item_new 的调用。
// 名称：AUTHORITY_KEYID_new
// 地址：0x167e0c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

AUTHORITY_KEYID * AUTHORITY_KEYID_new(void)

{
  AUTHORITY_KEYID *pAVar1;

  pAVar1 = (AUTHORITY_KEYID *)ASN1_item_new((ASN1_ITEM *)AUTHORITY_KEYID_it);
  return pAVar1;
}
