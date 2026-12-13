// 功能：通过过程链接表转发对 d2i_X509_CRL 的调用。
// 名称：d2i_X509_CRL
// 地址：0x2fb134
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

X509_CRL * d2i_X509_CRL(X509_CRL **a,uchar **in,long len)

{
  X509_CRL *pXVar1;

  pXVar1 = d2i_X509_CRL(a,in,len);
  return pXVar1;
}
