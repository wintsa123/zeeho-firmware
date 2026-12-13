// 功能：功能未能确认。
// 名称：SSL_CTX_set_psk_client_callback
// 地址：0x35d94
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_CTX_set_psk_client_callback(SSL_CTX *ctx,psk_client_callback *psk_client_callback)

{
  ctx[1].stats.sess_connect = (int)psk_client_callback;
  return;
}
