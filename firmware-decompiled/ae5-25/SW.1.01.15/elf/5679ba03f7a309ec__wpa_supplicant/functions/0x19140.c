// 功能：通过过程链接表转发对 d2i_PUBKEY 的调用。
// 名称：d2i_PUBKEY
// 地址：0x19140
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_PKEY * d2i_PUBKEY(EVP_PKEY **a,uchar **pp,long length)

{
  EVP_PKEY *pEVar1;

  pEVar1 = d2i_PUBKEY(a,pp,length);
  return pEVar1;
}
