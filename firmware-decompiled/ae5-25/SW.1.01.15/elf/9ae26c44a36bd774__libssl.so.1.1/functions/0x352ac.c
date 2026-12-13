// 功能：功能未能确认；可见函数指针操作。
// 名称：SSL_CTX_set_verify_depth
// 地址：0x352ac
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_CTX_set_verify_depth(SSL_CTX *ctx,int depth)

{
  (*(code *)&LAB_00020f68)(ctx->client_cert_engine);
  return;
}
