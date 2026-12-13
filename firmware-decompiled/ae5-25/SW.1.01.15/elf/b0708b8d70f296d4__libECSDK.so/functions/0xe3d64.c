// 功能：通过过程链接表转发对 PEM_write_bio_PKCS8 的调用。
// 名称：PEM_write_bio_PKCS8
// 地址：0xe3d64
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int PEM_write_bio_PKCS8(BIO *bp,X509_SIG *x)

{
  int iVar1;

  iVar1 = PEM_write_bio_PKCS8(bp,x);
  return iVar1;
}
