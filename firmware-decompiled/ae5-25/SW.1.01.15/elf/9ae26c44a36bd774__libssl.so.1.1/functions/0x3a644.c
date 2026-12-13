// 功能：功能未能确认。
// 名称：SSL_SESSION_get0_peer
// 地址：0x3a644
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

X509 * SSL_SESSION_get0_peer(SSL_SESSION *s)

{
  return *(X509 **)(s->krb5_client_princ + 0x4c);
}
