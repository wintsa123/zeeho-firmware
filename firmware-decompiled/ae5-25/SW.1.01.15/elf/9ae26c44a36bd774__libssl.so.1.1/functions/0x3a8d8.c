// 功能：功能未能确认。
// 名称：SSL_CTX_set_cookie_generate_cb
// 地址：0x3a8d8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_CTX_set_cookie_generate_cb(SSL_CTX *ctx,app_gen_cookie_cb *app_gen_cookie_cb)

{
  ctx->app_verify_cookie_cb = (_func_3235 *)app_gen_cookie_cb;
  return;
}
