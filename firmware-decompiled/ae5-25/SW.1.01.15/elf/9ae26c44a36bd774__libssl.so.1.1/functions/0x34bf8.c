// 功能：功能未能确认。
// 名称：SSL_get_servername
// 地址：0x34bf8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

char * SSL_get_servername(SSL *s,int type)

{
  if (type != 0) {
    return (char *)0x0;
  }
  if (s->enc_write_ctx == (EVP_CIPHER_CTX *)0x0) {
    return (char *)s[3].hit;
  }
  return *(char **)(s[2].tlsext_ticket_expected + 0x114);
}
