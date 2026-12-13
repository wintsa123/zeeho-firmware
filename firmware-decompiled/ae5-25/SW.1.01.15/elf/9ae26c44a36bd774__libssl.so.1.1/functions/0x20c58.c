// 功能：通过过程链接表转发对 EVP_CIPHER_CTX_iv_length 的调用。
// 名称：EVP_CIPHER_CTX_iv_length
// 地址：0x20c58
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_CIPHER_CTX_iv_length(EVP_CIPHER_CTX *ctx)

{
  int iVar1;

  iVar1 = EVP_CIPHER_CTX_iv_length(ctx);
  return iVar1;
}
