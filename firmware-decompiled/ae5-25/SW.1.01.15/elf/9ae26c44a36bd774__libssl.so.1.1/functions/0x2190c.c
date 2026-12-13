// 功能：通过过程链接表转发对 d2i_X509_bio 的调用。
// 名称：d2i_X509_bio
// 地址：0x2190c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

X509 * d2i_X509_bio(BIO *bp,X509 **x509)

{
  X509 *pXVar1;

  pXVar1 = d2i_X509_bio(bp,x509);
  return pXVar1;
}
