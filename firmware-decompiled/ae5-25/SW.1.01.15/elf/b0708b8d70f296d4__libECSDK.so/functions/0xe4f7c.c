// 功能：通过过程链接表转发对 ASN1_item_i2d_bio 的调用。
// 名称：ASN1_item_i2d_bio
// 地址：0xe4f7c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_item_i2d_bio(ASN1_ITEM *it,BIO *out,void *x)

{
  int iVar1;

  iVar1 = ASN1_item_i2d_bio(it,out,x);
  return iVar1;
}
