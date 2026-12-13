// 功能：功能未能确认。
// 名称：SSL_SESSION_get_timeout
// 地址：0x3a524
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

long SSL_SESSION_get_timeout(SSL_SESSION *s)

{
  long lVar1;

  lVar1 = 0;
  if (s != (SSL_SESSION *)0x0) {
    lVar1 = *(long *)(s->krb5_client_princ + 0x60);
  }
  return lVar1;
}
