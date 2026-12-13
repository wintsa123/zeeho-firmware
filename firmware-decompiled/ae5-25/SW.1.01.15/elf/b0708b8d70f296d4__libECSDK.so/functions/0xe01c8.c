// 功能：通过过程链接表转发对 PEM_write_bio_ASN1_stream 的调用。
// 名称：PEM_write_bio_ASN1_stream
// 地址：0xe01c8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int PEM_write_bio_ASN1_stream(BIO *out,ASN1_VALUE *val,BIO *in,int flags,char *hdr,ASN1_ITEM *it)

{
  int iVar1;

  iVar1 = PEM_write_bio_ASN1_stream(out,val,in,flags,hdr,it);
  return iVar1;
}
