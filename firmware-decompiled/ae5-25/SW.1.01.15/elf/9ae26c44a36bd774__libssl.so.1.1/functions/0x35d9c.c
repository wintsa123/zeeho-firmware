// 功能：功能未能确认。
// 名称：SSL_set_psk_server_callback
// 地址：0x35d9c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_set_psk_server_callback(SSL *ssl,psk_server_callback *psk_server_callback)

{
  ssl[2].renegotiate = (int)psk_server_callback;
  return;
}
