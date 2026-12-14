// 功能：实现 d2i_EXTENDED_KEY_USAGE：处理相关业务逻辑；调用 ASN1_item_d2i，返回处理结果。
// 名称：d2i_EXTENDED_KEY_USAGE
// 地址：0x16c02c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EXTENDED_KEY_USAGE * d2i_EXTENDED_KEY_USAGE(EXTENDED_KEY_USAGE **a,uchar **in,long len)

{
  ASN1_VALUE *pAVar1;

  pAVar1 = ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)EXTENDED_KEY_USAGE_it);
  return (EXTENDED_KEY_USAGE *)pAVar1;
}
