// 功能：功能未能确认。
// 名称：SSL_CTX_set_timeout
// 地址：0x3a6b0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

long SSL_CTX_set_timeout(SSL_CTX *ctx,long t)

{
  _func_3229 *p_Var1;

  if (ctx == (SSL_CTX *)0x0) {
    return 0;
  }
  p_Var1 = ctx->new_session_cb;
  ctx->new_session_cb = (_func_3229 *)t;
  return (long)p_Var1;
}
