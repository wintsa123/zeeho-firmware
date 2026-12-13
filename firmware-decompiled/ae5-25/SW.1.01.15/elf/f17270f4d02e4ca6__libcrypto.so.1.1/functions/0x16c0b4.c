// 功能：功能未能确认；可见对 ASN1_item_d2i 的调用。
// 名称：d2i_OTHERNAME
// 地址：0x16c0b4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

OTHERNAME * d2i_OTHERNAME(OTHERNAME **a,uchar **in,long len)

{
  OTHERNAME *pOVar1;

  pOVar1 = (OTHERNAME *)ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)OTHERNAME_it);
  return pOVar1;
}
