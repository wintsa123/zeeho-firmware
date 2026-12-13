// 功能：调用 EVP_CipherInit 并返回其结果。
// 名称：EVP_DecryptInit
// 地址：0x10bbe4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_DecryptInit(EVP_CIPHER_CTX *ctx,EVP_CIPHER *cipher,uchar *key,uchar *iv)

{
  int iVar1;

  iVar1 = EVP_CipherInit(ctx,cipher,key,iv,0);
  return iVar1;
}
