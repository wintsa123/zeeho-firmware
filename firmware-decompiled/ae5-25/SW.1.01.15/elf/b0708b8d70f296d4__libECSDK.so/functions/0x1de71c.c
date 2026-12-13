// 功能：功能未能确认。
// 名称：asn1_get_choice_selector
// 地址：0x1de71c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int asn1_get_choice_selector(ASN1_VALUE **pval,ASN1_ITEM *it)

{
  return *(int *)(*pval + it->utype);
}
