// 功能：实现 SSL_CTX_set_cert_verify_callback：检查条件或比较数据并返回判断结果；对传入参数执行基本运算并返回结果。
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
