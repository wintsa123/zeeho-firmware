// 功能：功能未能确认。
// 名称：SSL_SESSION_set_time
// 地址：0x3a534
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

long SSL_SESSION_set_time(SSL_SESSION *s,long t)

{
  long lVar1;

  lVar1 = 0;
  if (s != (SSL_SESSION *)0x0) {
    *(long *)(s->krb5_client_princ + 100) = t;
    lVar1 = t;
  }
  return lVar1;
}
