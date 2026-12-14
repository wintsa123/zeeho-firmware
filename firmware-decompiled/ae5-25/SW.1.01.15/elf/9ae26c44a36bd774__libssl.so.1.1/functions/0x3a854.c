// 功能：实现 SSL_CTX_set_info_callback：设置、写入或发送数据；对传入参数执行基本运算并返回结果。
// 名称：SSL_CTX_set_info_callback
// 地址：0x3a854
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_CTX_set_info_callback(SSL_CTX *ctx,cb *cb)

{
  ctx->client_CA = (stack_st_X509_NAME *)cb;
  return;
}
