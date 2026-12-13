// 功能：功能未能确认。
// 名称：SSL_SESSION_get_id
// 地址：0x3981c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

uchar * SSL_SESSION_get_id(SSL_SESSION *s,uint *len)

{
  if (len != (uint *)0x0) {
    *len = *(uint *)(s->sid_ctx + 0x1c);
  }
  return (uchar *)&s->krb5_client_princ_len;
}
