// 功能：功能未能确认；可见对 SSL_set_connect_state、SSL_do_handshake 的调用。
// 名称：SSL_connect
// 地址：0x36180
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_connect(SSL *ssl)

{
  int iVar1;

  if (ssl->rwstate == 0) {
    SSL_set_connect_state(ssl);
    iVar1 = SSL_do_handshake(ssl);
    return iVar1;
  }
  iVar1 = SSL_do_handshake(ssl);
  return iVar1;
}
