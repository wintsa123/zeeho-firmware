// 功能：功能未能确认；可见对 ERR_put_error、memcpy 的调用。
// 名称：SSL_SESSION_set1_id_context
// 地址：0x3a64c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_SESSION_set1_id_context(SSL_SESSION *s,uchar *sid_ctx,uint sid_ctx_len)

{
  if (0x20 < sid_ctx_len) {
    ERR_put_error(0x14,0x138,0x111,"ssl/ssl_sess.c",0x3e4);
    return 0;
  }
  *(uint *)(s->krb5_client_princ + 0x1c) = sid_ctx_len;
  if (s->krb5_client_princ + 0x20 != sid_ctx) {
    memcpy(s->krb5_client_princ + 0x20,sid_ctx,sid_ctx_len);
  }
  return 1;
}
