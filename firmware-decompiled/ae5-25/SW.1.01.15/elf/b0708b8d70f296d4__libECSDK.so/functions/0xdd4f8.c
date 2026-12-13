// 功能：通过过程链接表转发对 X509_CRL_set_issuer_name 的调用。
// 名称：X509_CRL_set_issuer_name
// 地址：0xdd4f8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_CRL_set_issuer_name(X509_CRL *x,X509_NAME *name)

{
  int iVar1;

  iVar1 = X509_CRL_set_issuer_name(x,name);
  return iVar1;
}
