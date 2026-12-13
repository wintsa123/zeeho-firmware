// 功能：通过过程链接表转发对 i2d_X509_SIG 的调用。
// 名称：i2d_X509_SIG
// 地址：0xe710c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int i2d_X509_SIG(X509_SIG *a,uchar **out)

{
  int iVar1;

  iVar1 = i2d_X509_SIG(a,out);
  return iVar1;
}
