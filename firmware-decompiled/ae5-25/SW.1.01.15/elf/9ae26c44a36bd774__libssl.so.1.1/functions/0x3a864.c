// 功能：实现 SSL_CTX_set_client_cert_cb：设置、写入或发送数据；对传入参数执行基本运算并返回结果。
// 名称：SSL_CTX_set_client_cert_cb
// 地址：0x3a864
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_CTX_set_client_cert_cb(SSL_CTX *ctx,client_cert_cb *client_cert_cb)

{
  ctx->app_gen_cookie_cb = (_func_3234 *)client_cert_cb;
  return;
}
