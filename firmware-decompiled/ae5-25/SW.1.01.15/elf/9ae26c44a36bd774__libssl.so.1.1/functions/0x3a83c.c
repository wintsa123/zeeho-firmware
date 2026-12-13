// 功能：功能未能确认。
// 名称：SSL_CTX_sess_set_new_cb
// 地址：0x3a83c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_CTX_sess_set_new_cb(SSL_CTX *ctx,new_session_cb *new_session_cb)

{
  ctx->remove_session_cb = (_func_3230 *)new_session_cb;
  return;
}
