// 功能：功能未能确认。
// 名称：SSL_renegotiate_pending
// 地址：0x34324
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_renegotiate_pending(SSL *s)

{
  return (uint)(s[3].max_cert_list != 0);
}
