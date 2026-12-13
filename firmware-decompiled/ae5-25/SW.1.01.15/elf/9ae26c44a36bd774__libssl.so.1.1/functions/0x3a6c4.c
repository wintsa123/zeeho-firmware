// 功能：功能未能确认。
// 名称：SSL_set_session_secret_cb
// 地址：0x3a6c4
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_set_session_secret_cb(SSL *s,tls_session_secret_cb_fn tls_session_secret_cb,void *arg)

{
  if (s == (SSL *)0x0) {
    return 0;
  }
  *(tls_session_secret_cb_fn *)(s[3].sid_ctx + 0x10) = tls_session_secret_cb;
  *(void **)(s[3].sid_ctx + 0x14) = arg;
  return 1;
}
