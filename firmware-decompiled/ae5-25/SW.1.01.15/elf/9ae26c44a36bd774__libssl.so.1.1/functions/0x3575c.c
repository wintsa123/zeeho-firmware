// 功能：功能未能确认。
// 名称：SSL_get_shutdown
// 地址：0x3575c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_get_shutdown(SSL *ssl)

{
  return ssl->new_session;
}
