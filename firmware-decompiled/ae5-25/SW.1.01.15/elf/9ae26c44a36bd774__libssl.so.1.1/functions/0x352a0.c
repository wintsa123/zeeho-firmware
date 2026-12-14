// 功能：实现 SSL_CTX_set_verify：检查条件或比较数据并返回判断结果；读写参数对象字段。
// 名称：SSL_CTX_set_verify
// 地址：0x352a0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_CTX_set_verify(SSL_CTX *ctx,int mode,callback *callback)

{
  *(int *)(ctx->sid_ctx + 4) = mode;
  ctx->quiet_shutdown = (int)callback;
  return;
}
