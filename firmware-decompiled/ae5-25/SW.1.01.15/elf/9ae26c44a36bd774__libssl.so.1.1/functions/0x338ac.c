// 功能：功能未能确认。
// 名称：SSL_get_rbio
// 地址：0x338ac
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

BIO * SSL_get_rbio(SSL *s)

{
  return (BIO *)s->method;
}
