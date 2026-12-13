// 功能：功能未能确认。
// 名称：SSL_CTX_set_quiet_shutdown
// 地址：0x35740
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_CTX_set_quiet_shutdown(SSL_CTX *ctx,int mode)

{
  ctx->tlsext_servername_callback = (_func_3239 *)mode;
  return;
}
