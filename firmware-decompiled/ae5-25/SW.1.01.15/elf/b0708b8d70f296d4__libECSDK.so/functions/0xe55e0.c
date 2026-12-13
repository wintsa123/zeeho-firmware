// 功能：通过过程链接表转发对 X509_signature_print 的调用。
// 名称：X509_signature_print
// 地址：0xe55e0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_signature_print(BIO *bp,X509_ALGOR *alg,ASN1_STRING *sig)

{
  int iVar1;

  iVar1 = X509_signature_print(bp,alg,sig);
  return iVar1;
}
