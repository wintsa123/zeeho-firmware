// 功能：通过过程链接表转发对 asn1_set_choice_selector 的调用。
// 名称：asn1_set_choice_selector
// 地址：0xe5858
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int asn1_set_choice_selector(ASN1_VALUE **pval,int value,ASN1_ITEM *it)

{
  int iVar1;

  iVar1 = asn1_set_choice_selector(pval,value,it);
  return iVar1;
}
