// 功能：通过过程链接表转发对 X509_sign 的调用。
// 名称：X509_sign
// 地址：0x17654
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int X509_sign(X509 *x,EVP_PKEY *pkey,EVP_MD *md)

{
  int iVar1;

  iVar1 = X509_sign(x,pkey,md);
  return iVar1;
}
