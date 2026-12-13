// 功能：功能未能确认。
// 名称：EVP_CIPHER_CTX_nid
// 地址：0x1d43fc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_CIPHER_CTX_nid(EVP_CIPHER_CTX *ctx)

{
  return ctx->cipher->nid;
}
