// 功能：功能未能确认；可见对 ASN1_item_d2i 的调用。
// 名称：d2i_ASN1_TIME
// 地址：0x6ac90
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ASN1_TIME * d2i_ASN1_TIME(ASN1_TIME **a,uchar **in,long len)

{
  ASN1_TIME *pAVar1;

  pAVar1 = (ASN1_TIME *)ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)ASN1_TIME_it);
  return pAVar1;
}
