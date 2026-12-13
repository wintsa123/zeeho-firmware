// 功能：功能未能确认；可见对 memcpy、ERR_put_error 的调用。
// 名称：SSL_set_session_id_context
// 地址：0x330a0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_set_session_id_context(SSL *ssl,uchar *sid_ctx,uint sid_ctx_len)

{
  if (sid_ctx_len < 0x21) {
    ssl[2].tlsext_debug_arg = (void *)sid_ctx_len;
    memcpy(&ssl[2].tlsext_hostname,sid_ctx,sid_ctx_len);
    return 1;
  }
  ERR_put_error(0x14,0xda,0x111,"ssl/ssl_lib.c",0x371);
  return 0;
}
