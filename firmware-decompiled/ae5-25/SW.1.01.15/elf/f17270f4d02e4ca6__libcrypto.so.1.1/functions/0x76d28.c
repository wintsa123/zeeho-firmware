// 功能：功能未能确认；可见对 ASN1_item_new 的调用。
// 名称：NETSCAPE_SPKI_new
// 地址：0x76d28
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

NETSCAPE_SPKI * NETSCAPE_SPKI_new(void)

{
  NETSCAPE_SPKI *pNVar1;

  pNVar1 = (NETSCAPE_SPKI *)ASN1_item_new((ASN1_ITEM *)NETSCAPE_SPKI_it);
  return pNVar1;
}
