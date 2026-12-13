// 功能：功能未能确认。
// 名称：SSL_CTX_set_info_callback
// 地址：0x3a854
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_CTX_set_info_callback(SSL_CTX *ctx,cb *cb)

{
  ctx->client_CA = (stack_st_X509_NAME *)cb;
  return;
}
