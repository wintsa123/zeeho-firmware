// 功能：功能未能确认。
// 名称：asn1_get_field_ptr
// 地址：0x1de87c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_VALUE ** asn1_get_field_ptr(ASN1_VALUE **pval,ASN1_TEMPLATE *tt)

{
  if (-1 < (int)(tt->flags << 0x15)) {
    pval = (ASN1_VALUE **)(*pval + tt->offset);
  }
  return (ASN1_VALUE **)(ASN1_VALUE *)pval;
}
