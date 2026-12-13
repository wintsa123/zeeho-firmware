// 功能：功能未能确认；可见对 ASN1_item_d2i 的调用。
// 名称：d2i_NETSCAPE_SPKAC
// 地址：0x76ca0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

NETSCAPE_SPKAC * d2i_NETSCAPE_SPKAC(NETSCAPE_SPKAC **a,uchar **in,long len)

{
  NETSCAPE_SPKAC *pNVar1;

  pNVar1 = (NETSCAPE_SPKAC *)ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)NETSCAPE_SPKAC_it);
  return pNVar1;
}
