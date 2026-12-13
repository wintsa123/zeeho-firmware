// 功能：功能未能确认。
// 名称：SSL_set_quiet_shutdown
// 地址：0x35750
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_set_quiet_shutdown(SSL *ssl,int mode)

{
  ssl->server = mode;
  return;
}
