// 功能：通过过程链接表转发对 EVP_PKEY_encrypt_init 的调用。
// 名称：EVP_PKEY_encrypt_init
// 地址：0x20f40
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_PKEY_encrypt_init(EVP_PKEY_CTX *ctx)

{
  int iVar1;

  iVar1 = EVP_PKEY_encrypt_init(ctx);
  return iVar1;
}
