// 功能：通过过程链接表转发对 d2i_PUBKEY 的调用。
// 名称：d2i_PUBKEY
// 地址：0xe4bac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EVP_PKEY * d2i_PUBKEY(EVP_PKEY **a,uchar **pp,long length)

{
  EVP_PKEY *pEVar1;

  pEVar1 = d2i_PUBKEY(a,pp,length);
  return pEVar1;
}
