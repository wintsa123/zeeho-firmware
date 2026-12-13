// 功能：功能未能确认。
// 名称：SSL_CTX_sess_get_new_cb
// 地址：0x3a840
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_CTX_sess_get_new_cb(ssl_st *ssl,SSL_SESSION *sess)

{
  return ssl->quiet_shutdown;
}
