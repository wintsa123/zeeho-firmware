// 功能：通过过程链接表转发对 EVP_CIPHER_CTX_rand_key 的调用。
// 名称：EVP_CIPHER_CTX_rand_key
// 地址：0xe7e08
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_CIPHER_CTX_rand_key(EVP_CIPHER_CTX *ctx,uchar *key)

{
  int iVar1;

  iVar1 = EVP_CIPHER_CTX_rand_key(ctx,key);
  return iVar1;
}
