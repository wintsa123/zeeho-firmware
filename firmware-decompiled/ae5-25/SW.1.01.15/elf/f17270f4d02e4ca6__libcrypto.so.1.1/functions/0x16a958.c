// 功能：功能未能确认；可见对 ASN1_item_d2i 的调用。
// 名称：d2i_NOTICEREF
// 地址：0x16a958
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

NOTICEREF * d2i_NOTICEREF(NOTICEREF **a,uchar **in,long len)

{
  NOTICEREF *pNVar1;

  pNVar1 = (NOTICEREF *)ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)NOTICEREF_it);
  return pNVar1;
}
