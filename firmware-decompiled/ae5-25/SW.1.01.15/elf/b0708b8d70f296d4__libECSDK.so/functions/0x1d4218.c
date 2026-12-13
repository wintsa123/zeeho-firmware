// 功能：功能未能确认。
// 名称：EVP_CIPHER_CTX_flags
// 地址：0x1d4218
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ulong EVP_CIPHER_CTX_flags(EVP_CIPHER_CTX *ctx)

{
  return ctx->cipher->flags;
}
