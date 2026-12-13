// 功能：功能未能确认。
// 名称：SSL_get_quiet_shutdown
// 地址：0x35754
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_get_quiet_shutdown(SSL *ssl)

{
  return ssl->server;
}
