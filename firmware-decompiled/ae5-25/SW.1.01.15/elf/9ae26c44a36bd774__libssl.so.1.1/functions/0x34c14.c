// 功能：功能未能确认。
// 名称：SSL_get_servername_type
// 地址：0x34c14
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_get_servername_type(SSL *s)

{
  if (s[2].tlsext_ticket_expected == 0) {
    return -1;
  }
  if (s[3].hit == 0) {
    return -(uint)(*(int *)(s[2].tlsext_ticket_expected + 0x114) == 0);
  }
  return 0;
}
