// 功能：通过过程链接表转发对 asn1_get_field_ptr 的调用。
// 名称：asn1_get_field_ptr
// 地址：0xdf94c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_VALUE ** asn1_get_field_ptr(ASN1_VALUE **pval,ASN1_TEMPLATE *tt)

{
  ASN1_VALUE **ppAVar1;

  ppAVar1 = asn1_get_field_ptr(pval,tt);
  return ppAVar1;
}
