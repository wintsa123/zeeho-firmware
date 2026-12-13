// 功能：功能未能确认。
// 名称：SSL_set_session_ticket_ext_cb
// 地址：0x3a6d8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_set_session_ticket_ext_cb(SSL *s,tls_session_ticket_ext_cb_fn cb,void *arg)

{
  if (s == (SSL *)0x0) {
    return 0;
  }
  *(tls_session_ticket_ext_cb_fn *)(s[3].sid_ctx + 8) = cb;
  *(void **)(s[3].sid_ctx + 0xc) = arg;
  return 1;
}
