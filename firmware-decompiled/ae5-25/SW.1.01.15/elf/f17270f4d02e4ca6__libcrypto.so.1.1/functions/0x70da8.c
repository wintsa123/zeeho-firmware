// 功能：功能未能确认；可见对 ASN1_item_new 的调用。
// 名称：NETSCAPE_CERT_SEQUENCE_new
// 地址：0x70da8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

NETSCAPE_CERT_SEQUENCE * NETSCAPE_CERT_SEQUENCE_new(void)

{
  NETSCAPE_CERT_SEQUENCE *pNVar1;

  pNVar1 = (NETSCAPE_CERT_SEQUENCE *)ASN1_item_new((ASN1_ITEM *)NETSCAPE_CERT_SEQUENCE_it);
  return pNVar1;
}
