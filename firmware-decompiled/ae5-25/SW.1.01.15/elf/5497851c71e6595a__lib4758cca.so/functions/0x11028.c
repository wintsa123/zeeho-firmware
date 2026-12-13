// 功能：通过过程链接表转发对 i2d_X509_SIG 的调用。
// 名称：i2d_X509_SIG
// 地址：0x11028
// 组件：lib4758cca.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int i2d_X509_SIG(X509_SIG *a,uchar **out)

{
  int iVar1;

  iVar1 = i2d_X509_SIG(a,out);
  return iVar1;
}
