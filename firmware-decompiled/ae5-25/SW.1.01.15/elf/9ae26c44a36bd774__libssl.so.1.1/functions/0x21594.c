// 功能：通过过程链接表转发对 i2d_X509_NAME 的调用。
// 名称：i2d_X509_NAME
// 地址：0x21594
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int i2d_X509_NAME(X509_NAME *a,uchar **out)

{
  int iVar1;

  iVar1 = i2d_X509_NAME(a,out);
  return iVar1;
}
