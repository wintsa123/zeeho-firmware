// 功能：功能未能确认。
// 名称：SSL_CTX_sessions
// 地址：0x346ac
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

lhash_st_SSL_SESSION * SSL_CTX_sessions(SSL_CTX *ctx)

{
  return (lhash_st_SSL_SESSION *)ctx->session_cache_size;
}
