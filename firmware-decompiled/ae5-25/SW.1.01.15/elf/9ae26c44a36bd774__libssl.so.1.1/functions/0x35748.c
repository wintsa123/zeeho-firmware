// 功能：功能未能确认。
// 名称：SSL_CTX_get_quiet_shutdown
// 地址：0x35748
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_CTX_get_quiet_shutdown(SSL_CTX *ctx)

{
  return (int)ctx->tlsext_servername_callback;
}
