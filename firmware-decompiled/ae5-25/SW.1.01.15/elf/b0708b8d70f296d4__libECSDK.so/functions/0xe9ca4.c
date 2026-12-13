// 功能：通过过程链接表转发对 d2i_X509_ALGOR 的调用。
// 名称：d2i_X509_ALGOR
// 地址：0xe9ca4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_ALGOR * d2i_X509_ALGOR(X509_ALGOR **a,uchar **in,long len)

{
  X509_ALGOR *pXVar1;

  pXVar1 = d2i_X509_ALGOR(a,in,len);
  return pXVar1;
}
