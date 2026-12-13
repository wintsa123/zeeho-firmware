// 功能：功能未能确认；可见函数指针操作。
// 名称：i2d_X509_CRL_fp
// 地址：0x1e7e24
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int i2d_X509_CRL_fp(FILE *fp,X509_CRL *crl)

{
  int iVar1;

  iVar1 = (*(code *)&LAB_000e4fc0)(X509_CRL_it,fp,crl);
  return iVar1;
}
