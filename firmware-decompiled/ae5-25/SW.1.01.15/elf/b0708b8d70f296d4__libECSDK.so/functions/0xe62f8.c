// 功能：通过过程链接表转发对 asn1_do_lock 的调用。
// 名称：asn1_do_lock
// 地址：0xe62f8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int asn1_do_lock(ASN1_VALUE **pval,int op,ASN1_ITEM *it)

{
  int iVar1;

  iVar1 = asn1_do_lock(pval,op,it);
  return iVar1;
}
