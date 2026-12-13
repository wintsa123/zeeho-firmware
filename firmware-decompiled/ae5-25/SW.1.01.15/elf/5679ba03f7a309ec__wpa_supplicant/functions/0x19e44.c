// 功能：通过过程链接表转发对 d2i_PrivateKey_bio 的调用。
// 名称：d2i_PrivateKey_bio
// 地址：0x19e44
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_PKEY * d2i_PrivateKey_bio(BIO *bp,EVP_PKEY **a)

{
  EVP_PKEY *pEVar1;

  pEVar1 = d2i_PrivateKey_bio(bp,a);
  return pEVar1;
}
