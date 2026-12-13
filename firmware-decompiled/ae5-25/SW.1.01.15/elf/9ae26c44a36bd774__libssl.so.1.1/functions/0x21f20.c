// 功能：通过过程链接表转发对 d2i_X509_EXTENSIONS 的调用。
// 名称：d2i_X509_EXTENSIONS
// 地址：0x21f20
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

X509_EXTENSIONS * d2i_X509_EXTENSIONS(X509_EXTENSIONS **a,uchar **in,long len)

{
  X509_EXTENSIONS *pXVar1;

  pXVar1 = d2i_X509_EXTENSIONS(a,in,len);
  return pXVar1;
}
