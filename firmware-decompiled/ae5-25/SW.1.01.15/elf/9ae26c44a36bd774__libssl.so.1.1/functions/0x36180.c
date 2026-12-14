// 功能：实现 SSL_connect：初始化、分配或创建对象并建立所需关联；调用 SSL_set_connect_state、SSL_do_handshake，根据条件分支处理，返回处理结果。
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
