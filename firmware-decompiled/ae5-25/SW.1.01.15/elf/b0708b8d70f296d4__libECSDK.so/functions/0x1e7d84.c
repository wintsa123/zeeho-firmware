// 功能：功能未能确认；可见函数指针操作。
// 名称：d2i_X509_fp
// 地址：0x1e7d84
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509 * d2i_X509_fp(FILE *fp,X509 **x509)

{
  X509 *pXVar1;

  pXVar1 = (X509 *)(*(code *)&LAB_000e240c)(X509_it,fp,x509);
  return pXVar1;
}
