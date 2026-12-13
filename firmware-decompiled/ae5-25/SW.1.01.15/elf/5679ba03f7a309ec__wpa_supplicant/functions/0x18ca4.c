// 功能：通过过程链接表转发对 EVP_CipherInit_ex 的调用。
// 名称：EVP_CipherInit_ex
// 地址：0x18ca4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_CipherInit_ex(EVP_CIPHER_CTX *ctx,EVP_CIPHER *cipher,ENGINE *impl,uchar *key,uchar *iv,
                     int enc)

{
  int iVar1;

  iVar1 = EVP_CipherInit_ex(ctx,cipher,impl,key,iv,enc);
  return iVar1;
}
