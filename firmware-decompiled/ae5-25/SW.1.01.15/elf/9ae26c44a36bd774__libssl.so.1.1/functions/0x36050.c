// 功能：功能未能确认；可见对 SSL_set_accept_state、SSL_do_handshake 的调用。
// 名称：SSL_accept
// 地址：0x36050
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_accept(SSL *ssl)

{
  int iVar1;

  if (ssl->rwstate == 0) {
    SSL_set_accept_state(ssl);
    iVar1 = SSL_do_handshake(ssl);
    return iVar1;
  }
  iVar1 = SSL_do_handshake(ssl);
  return iVar1;
}
