// 功能：功能未能确认。
// 名称：EVP_MD_CTX_test_flags
// 地址：0x10c4e0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_MD_CTX_test_flags(EVP_MD_CTX *ctx,int flags)

{
  return ctx->flags & flags;
}
