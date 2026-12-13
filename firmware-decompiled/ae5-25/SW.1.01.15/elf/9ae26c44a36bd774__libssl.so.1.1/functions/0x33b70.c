// 功能：功能未能确认。
// 名称：SSL_get_read_ahead
// 地址：0x33b70
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_get_read_ahead(SSL *s)

{
  return (int)s[3].initial_ctx;
}
