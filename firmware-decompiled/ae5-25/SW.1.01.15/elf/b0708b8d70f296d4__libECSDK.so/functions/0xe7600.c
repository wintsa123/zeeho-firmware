// 功能：通过过程链接表转发对 i2d_X509_CERT_AUX 的调用。
// 名称：i2d_X509_CERT_AUX
// 地址：0xe7600
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int i2d_X509_CERT_AUX(X509_CERT_AUX *a,uchar **out)

{
  int iVar1;

  iVar1 = i2d_X509_CERT_AUX(a,out);
  return iVar1;
}
