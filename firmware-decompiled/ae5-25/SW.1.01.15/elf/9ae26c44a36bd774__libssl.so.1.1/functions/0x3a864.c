// 功能：功能未能确认。
// 名称：SSL_CTX_set_client_cert_cb
// 地址：0x3a864
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_CTX_set_client_cert_cb(SSL_CTX *ctx,client_cert_cb *client_cert_cb)

{
  ctx->app_gen_cookie_cb = (_func_3234 *)client_cert_cb;
  return;
}
