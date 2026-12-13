// 功能：功能未能确认；可见对 ASN1_item_d2i 的调用。
// 名称：d2i_GENERAL_NAMES
// 地址：0x16c18c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

GENERAL_NAMES * d2i_GENERAL_NAMES(GENERAL_NAMES **a,uchar **in,long len)

{
  ASN1_VALUE *pAVar1;

  pAVar1 = ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)GENERAL_NAMES_it);
  return (GENERAL_NAMES *)pAVar1;
}
