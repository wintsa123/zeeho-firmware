// 功能：通过过程链接表转发对 EVP_CIPHER_CTX_nid 的调用。
// 名称：EVP_CIPHER_CTX_nid
// 地址：0xe303c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_CIPHER_CTX_nid(EVP_CIPHER_CTX *ctx)

{
  int iVar1;

  iVar1 = EVP_CIPHER_CTX_nid(ctx);
  return iVar1;
}
