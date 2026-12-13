// 功能：通过过程链接表转发对 EVP_CIPHER_CTX_set_key_length 的调用。
// 名称：EVP_CIPHER_CTX_set_key_length
// 地址：0x19b8c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_CIPHER_CTX_set_key_length(EVP_CIPHER_CTX *x,int keylen)

{
  int iVar1;

  iVar1 = EVP_CIPHER_CTX_set_key_length(x,keylen);
  return iVar1;
}
