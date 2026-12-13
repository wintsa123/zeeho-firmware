// 功能：功能未能确认。
// 名称：SSL_CTX_set_cookie_verify_cb
// 地址：0x3a8dc
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_CTX_set_cookie_verify_cb(SSL_CTX *ctx,app_verify_cookie_cb *app_verify_cookie_cb)

{
  (ctx->ex_data).sk = (stack_st_void *)app_verify_cookie_cb;
  return;
}
