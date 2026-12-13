// 功能：通过过程链接表转发对 d2i_X509_NAME 的调用。
// 名称：d2i_X509_NAME
// 地址：0x20fa8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

X509_NAME * d2i_X509_NAME(X509_NAME **a,uchar **in,long len)

{
  X509_NAME *pXVar1;

  pXVar1 = d2i_X509_NAME(a,in,len);
  return pXVar1;
}
