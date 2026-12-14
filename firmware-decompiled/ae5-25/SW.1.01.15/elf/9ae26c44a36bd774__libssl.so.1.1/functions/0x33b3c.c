// 功能：实现 SSL_CTX_get_verify_mode：检查条件或比较数据并返回判断结果；返回处理结果。
// 名称：SSL_CTX_get_verify_mode
// 地址：0x33b3c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_CTX_get_verify_mode(SSL_CTX *ctx)

{
  return *(int *)(ctx->sid_ctx + 4);
}
