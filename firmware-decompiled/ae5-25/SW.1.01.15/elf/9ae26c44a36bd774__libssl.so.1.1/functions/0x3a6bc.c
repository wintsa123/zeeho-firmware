// 功能：功能未能确认。
// 名称：SSL_CTX_get_timeout
// 地址：0x3a6bc
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

long SSL_CTX_get_timeout(SSL_CTX *ctx)

{
  _func_3229 *p_Var1;

  p_Var1 = (_func_3229 *)0x0;
  if (ctx != (SSL_CTX *)0x0) {
    p_Var1 = ctx->new_session_cb;
  }
  return (long)p_Var1;
}
