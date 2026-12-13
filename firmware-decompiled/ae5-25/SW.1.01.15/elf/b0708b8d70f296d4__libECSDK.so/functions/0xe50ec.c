// 功能：通过过程链接表转发对 d2i_X509_PUBKEY 的调用。
// 名称：d2i_X509_PUBKEY
// 地址：0xe50ec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_PUBKEY * d2i_X509_PUBKEY(X509_PUBKEY **a,uchar **in,long len)

{
  X509_PUBKEY *pXVar1;

  pXVar1 = d2i_X509_PUBKEY(a,in,len);
  return pXVar1;
}
