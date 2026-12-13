// 功能：功能未能确认。
// 名称：SSL_CTX_set_cert_verify_callback
// 地址：0x35298
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_CTX_set_cert_verify_callback(SSL_CTX *ctx,cb *cb,void *arg)

{
  ctx->app_verify_arg = cb;
  ctx->default_passwd_callback = arg;
  return;
}
