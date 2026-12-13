// 功能：通过过程链接表转发对 SSL_CTX_sess_set_remove_cb 的调用。
// 名称：SSL_CTX_sess_set_remove_cb
// 地址：0x196a4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SSL_CTX_sess_set_remove_cb(SSL_CTX *ctx,remove_session_cb *remove_session_cb)

{
  SSL_CTX_sess_set_remove_cb(ctx,remove_session_cb);
  return;
}
