// 功能：实现 d2i_ASRange：处理相关业务逻辑；调用 ASN1_item_d2i，返回处理结果。
// 名称：d2i_ASRange
// 地址：0x168de4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ASRange * d2i_ASRange(ASRange **a,uchar **in,long len)

{
  ASRange *pAVar1;

  pAVar1 = (ASRange *)ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)ASRange_it);
  return pAVar1;
}
