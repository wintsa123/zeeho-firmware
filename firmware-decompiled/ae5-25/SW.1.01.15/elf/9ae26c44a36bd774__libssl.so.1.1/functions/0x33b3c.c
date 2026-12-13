// 功能：功能未能确认。
// 名称：SSL_CTX_get_verify_mode
// 地址：0x33b3c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_CTX_get_verify_mode(SSL_CTX *ctx)

{
  return *(int *)(ctx->sid_ctx + 4);
}
