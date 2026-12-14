// 功能：实现 SSL_CTX_set_cookie_verify_cb：检查条件或比较数据并返回判断结果；对传入参数执行基本运算并返回结果。
// 名称：SSL_CTX_set_cookie_verify_cb
// 地址：0x3a8dc
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_CTX_set_cookie_verify_cb(SSL_CTX *ctx,app_verify_cookie_cb *app_verify_cookie_cb)

{
  (ctx->ex_data).sk = (stack_st_void *)app_verify_cookie_cb;
  return;
}
