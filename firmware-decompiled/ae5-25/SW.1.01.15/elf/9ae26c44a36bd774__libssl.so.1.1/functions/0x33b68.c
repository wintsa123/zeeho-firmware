// 功能：功能未能确认。
// 名称：SSL_set_read_ahead
// 地址：0x33b68
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_set_read_ahead(SSL *s,int yes)

{
  s[3].initial_ctx = (SSL_CTX *)yes;
  return;
}
