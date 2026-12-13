// 功能：通过过程链接表转发对 SMIME_write_ASN1 的调用。
// 名称：SMIME_write_ASN1
// 地址：0xdf6bc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int SMIME_write_ASN1(BIO *bio,ASN1_VALUE *val,BIO *data,int flags,int ctype_nid,int econt_nid,
                    stack_st_X509_ALGOR *mdalgs,ASN1_ITEM *it)

{
  int iVar1;

  iVar1 = SMIME_write_ASN1(bio,val,data,flags,ctype_nid,econt_nid,mdalgs,it);
  return iVar1;
}
