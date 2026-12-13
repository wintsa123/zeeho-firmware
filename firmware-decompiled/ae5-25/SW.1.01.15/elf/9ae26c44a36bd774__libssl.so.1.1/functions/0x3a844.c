// 功能：功能未能确认。
// 名称：SSL_CTX_sess_set_remove_cb
// 地址：0x3a844
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_CTX_sess_set_remove_cb(SSL_CTX *ctx,remove_session_cb *remove_session_cb)

{
  ctx->get_session_cb = (_func_3231 *)remove_session_cb;
  return;
}
