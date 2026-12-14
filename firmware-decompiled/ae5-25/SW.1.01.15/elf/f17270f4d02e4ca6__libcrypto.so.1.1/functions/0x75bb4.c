// 功能：实现 d2i_ASN1_ENUMERATED：处理相关业务逻辑；调用 ASN1_item_d2i，返回处理结果。
// 名称：d2i_ASN1_ENUMERATED
// 地址：0x75bb4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ASN1_ENUMERATED * d2i_ASN1_ENUMERATED(ASN1_ENUMERATED **a,uchar **in,long len)

{
  ASN1_ENUMERATED *pAVar1;

  pAVar1 = (ASN1_ENUMERATED *)ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)ASN1_ENUMERATED_it)
  ;
  return pAVar1;
}
