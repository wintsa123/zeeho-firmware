// 功能：通过过程链接表转发对 asn1_enc_restore 的调用。
// 名称：asn1_enc_restore
// 地址：0xe0dd4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int asn1_enc_restore(int *len,uchar **out,ASN1_VALUE **pval,ASN1_ITEM *it)

{
  int iVar1;

  iVar1 = asn1_enc_restore(len,out,pval,it);
  return iVar1;
}
