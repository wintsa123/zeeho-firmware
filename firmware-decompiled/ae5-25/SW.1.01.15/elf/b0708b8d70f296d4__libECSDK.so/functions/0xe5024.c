// 功能：通过过程链接表转发对 X509_CRL_sign 的调用。
// 名称：X509_CRL_sign
// 地址：0xe5024
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_CRL_sign(X509_CRL *x,EVP_PKEY *pkey,EVP_MD *md)

{
  int iVar1;

  iVar1 = X509_CRL_sign(x,pkey,md);
  return iVar1;
}
