// 功能：实现 d2i_ASN1_BMPSTRING：处理相关业务逻辑；调用 ASN1_item_d2i，返回处理结果。
// 名称：d2i_ASN1_BMPSTRING
// 地址：0x75e48
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ASN1_BMPSTRING * d2i_ASN1_BMPSTRING(ASN1_BMPSTRING **a,uchar **in,long len)

{
  ASN1_BMPSTRING *pAVar1;

  pAVar1 = (ASN1_BMPSTRING *)ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)ASN1_BMPSTRING_it);
  return pAVar1;
}
