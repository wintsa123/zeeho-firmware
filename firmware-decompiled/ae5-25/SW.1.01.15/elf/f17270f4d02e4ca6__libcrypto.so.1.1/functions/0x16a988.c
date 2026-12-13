// 功能：功能未能确认；可见对 ASN1_item_new 的调用。
// 名称：NOTICEREF_new
// 地址：0x16a988
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

NOTICEREF * NOTICEREF_new(void)

{
  NOTICEREF *pNVar1;

  pNVar1 = (NOTICEREF *)ASN1_item_new((ASN1_ITEM *)NOTICEREF_it);
  return pNVar1;
}
