// 功能：功能未能确认；可见对 ASN1_item_d2i 的调用。
// 名称：d2i_ASN1_GENERALSTRING
// 地址：0x75d1c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ASN1_GENERALSTRING * d2i_ASN1_GENERALSTRING(ASN1_GENERALSTRING **a,uchar **in,long len)

{
  ASN1_GENERALSTRING *pAVar1;

  pAVar1 = (ASN1_GENERALSTRING *)
           ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)ASN1_GENERALSTRING_it);
  return pAVar1;
}
