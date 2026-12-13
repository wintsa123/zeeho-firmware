// 功能：通过过程链接表转发对 d2i_X509_SIG 的调用。
// 名称：d2i_X509_SIG
// 地址：0xe52ec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_SIG * d2i_X509_SIG(X509_SIG **a,uchar **in,long len)

{
  X509_SIG *pXVar1;

  pXVar1 = d2i_X509_SIG(a,in,len);
  return pXVar1;
}
