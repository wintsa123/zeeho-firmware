// 功能：实现 SSL_CTX_set_cookie_generate_cb：设置、写入或发送数据；对传入参数执行基本运算并返回结果。
// 名称：SSL_CTX_set_cookie_generate_cb
// 地址：0x3a8d8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_CTX_set_cookie_generate_cb(SSL_CTX *ctx,app_gen_cookie_cb *app_gen_cookie_cb)

{
  ctx->app_verify_cookie_cb = (_func_3235 *)app_gen_cookie_cb;
  return;
}
