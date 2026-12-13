// 功能：功能未能确认。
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
