// 功能：功能未能确认。
// 名称：SSL_SESSION_set_timeout
// 地址：0x3a518
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

long SSL_SESSION_set_timeout(SSL_SESSION *s,long t)

{
  if (s != (SSL_SESSION *)0x0) {
    *(long *)(s->krb5_client_princ + 0x60) = t;
  }
  return (uint)(s != (SSL_SESSION *)0x0);
}
