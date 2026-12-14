// 功能：实现 d2i_ASN1_UNIVERSALSTRING：处理相关业务逻辑；调用 ASN1_item_d2i，返回处理结果。
// 名称：d2i_ASN1_UNIVERSALSTRING
// 地址：0x75e0c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ASN1_UNIVERSALSTRING * d2i_ASN1_UNIVERSALSTRING(ASN1_UNIVERSALSTRING **a,uchar **in,long len)

{
  ASN1_UNIVERSALSTRING *pAVar1;

  pAVar1 = (ASN1_UNIVERSALSTRING *)
           ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)ASN1_UNIVERSALSTRING_it);
  return pAVar1;
}
