// 功能：功能未能确认。
// 名称：SSL_get_ssl_method
// 地址：0x35464
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

SSL_METHOD * SSL_get_ssl_method(SSL *s)

{
  return (SSL_METHOD *)s->type;
}
