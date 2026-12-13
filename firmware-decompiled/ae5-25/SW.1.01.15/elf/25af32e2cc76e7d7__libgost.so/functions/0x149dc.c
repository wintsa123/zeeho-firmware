// 功能：通过过程链接表转发对 EVP_PKEY_CTX_get0_peerkey 的调用。
// 名称：EVP_PKEY_CTX_get0_peerkey
// 地址：0x149dc
// 组件：libgost.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_PKEY * EVP_PKEY_CTX_get0_peerkey(EVP_PKEY_CTX *ctx)

{
  EVP_PKEY *pEVar1;

  pEVar1 = EVP_PKEY_CTX_get0_peerkey(ctx);
  return pEVar1;
}
