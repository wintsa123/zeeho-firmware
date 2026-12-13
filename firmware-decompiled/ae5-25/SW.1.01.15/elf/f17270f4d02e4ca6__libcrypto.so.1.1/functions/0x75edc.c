// 功能：功能未能确认；可见对 ASN1_item_d2i 的调用。
// 名称：d2i_ASN1_TYPE
// 地址：0x75edc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ASN1_TYPE * d2i_ASN1_TYPE(ASN1_TYPE **a,uchar **in,long len)

{
  ASN1_TYPE *pAVar1;

  pAVar1 = (ASN1_TYPE *)ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)ASN1_ANY_it);
  return pAVar1;
}
