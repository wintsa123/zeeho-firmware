// 功能：功能未能确认。
// 名称：SSL_CIPHER_get_name
// 地址：0x312ac
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

char * SSL_CIPHER_get_name(SSL_CIPHER *c)

{
  if (c == (SSL_CIPHER *)0x0) {
    return "(NONE)";
  }
  return c->name;
}
