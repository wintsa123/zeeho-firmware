// 功能：通过过程链接表转发对 X509_CERT_AUX_print 的调用。
// 名称：X509_CERT_AUX_print
// 地址：0xe4f88
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_CERT_AUX_print(BIO *bp,X509_CERT_AUX *x,int indent)

{
  int iVar1;

  iVar1 = X509_CERT_AUX_print(bp,x,indent);
  return iVar1;
}
