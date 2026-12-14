// 功能：实现 EVP_CIPHER_CTX_test_flags：检查条件或比较数据并返回判断结果；返回处理结果。
// 名称：EVP_CIPHER_CTX_test_flags
// 地址：0x1d44e8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_CIPHER_CTX_test_flags(EVP_CIPHER_CTX *ctx,int flags)

{
  return ctx->flags & flags;
}
