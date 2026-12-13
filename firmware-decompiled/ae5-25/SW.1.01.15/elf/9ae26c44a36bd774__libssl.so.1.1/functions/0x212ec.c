// 功能：通过过程链接表转发对 EVP_CIPHER_CTX_block_size 的调用。
// 名称：EVP_CIPHER_CTX_block_size
// 地址：0x212ec
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_CIPHER_CTX_block_size(EVP_CIPHER_CTX *ctx)

{
  int iVar1;

  iVar1 = EVP_CIPHER_CTX_block_size(ctx);
  return iVar1;
}
