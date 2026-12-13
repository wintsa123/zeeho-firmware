// 功能：通过过程链接表转发对 SSL_set_session_ticket_ext_cb 的调用。
// 名称：SSL_set_session_ticket_ext_cb
// 地址：0x19bc8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int SSL_set_session_ticket_ext_cb(SSL *s,tls_session_ticket_ext_cb_fn cb,void *arg)

{
  int iVar1;

  iVar1 = SSL_set_session_ticket_ext_cb(s,cb,arg);
  return iVar1;
}
