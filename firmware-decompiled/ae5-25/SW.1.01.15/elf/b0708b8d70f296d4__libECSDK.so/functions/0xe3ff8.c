// 功能：通过过程链接表转发对 X509_CRL_verify 的调用。
// 名称：X509_CRL_verify
// 地址：0xe3ff8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_CRL_verify(X509_CRL *a,EVP_PKEY *r)

{
  int iVar1;

  iVar1 = X509_CRL_verify(a,r);
  return iVar1;
}
