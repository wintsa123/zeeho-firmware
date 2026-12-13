// 功能：通过过程链接表转发对 ASN1_primitive_new 的调用。
// 名称：ASN1_primitive_new
// 地址：0xe4840
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_primitive_new(ASN1_VALUE **pval,ASN1_ITEM *it)

{
  int iVar1;

  iVar1 = ASN1_primitive_new(pval,it);
  return iVar1;
}
