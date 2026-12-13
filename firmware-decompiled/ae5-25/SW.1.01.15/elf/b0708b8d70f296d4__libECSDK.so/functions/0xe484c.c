// 功能：通过过程链接表转发对 asn1_enc_save 的调用。
// 名称：asn1_enc_save
// 地址：0xe484c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int asn1_enc_save(ASN1_VALUE **pval,uchar *in,int inlen,ASN1_ITEM *it)

{
  int iVar1;

  iVar1 = asn1_enc_save(pval,in,inlen,it);
  return iVar1;
}
