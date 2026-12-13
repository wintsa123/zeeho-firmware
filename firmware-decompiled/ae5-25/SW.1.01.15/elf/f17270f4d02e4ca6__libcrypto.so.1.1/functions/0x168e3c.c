// 功能：功能未能确认；可见对 ASN1_item_d2i 的调用。
// 名称：d2i_ASIdOrRange
// 地址：0x168e3c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ASIdOrRange * d2i_ASIdOrRange(ASIdOrRange **a,uchar **in,long len)

{
  ASIdOrRange *pAVar1;

  pAVar1 = (ASIdOrRange *)ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)ASIdOrRange_it);
  return pAVar1;
}
