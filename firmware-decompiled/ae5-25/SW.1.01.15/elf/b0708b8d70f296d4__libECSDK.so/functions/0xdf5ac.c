// 功能：通过过程链接表转发对 X509_CRL_set_lastUpdate 的调用。
// 名称：X509_CRL_set_lastUpdate
// 地址：0xdf5ac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_CRL_set_lastUpdate(X509_CRL *x,ASN1_TIME *tm)

{
  int iVar1;

  iVar1 = X509_CRL_set_lastUpdate(x,tm);
  return iVar1;
}
