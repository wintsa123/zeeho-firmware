// 功能：通过过程链接表转发对 ASN1_i2d_bio 的调用。
// 名称：ASN1_i2d_bio
// 地址：0xe9580
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_i2d_bio(undefined1 *i2d,BIO *out,uchar *x)

{
  int iVar1;

  iVar1 = ASN1_i2d_bio(i2d,out,x);
  return iVar1;
}
