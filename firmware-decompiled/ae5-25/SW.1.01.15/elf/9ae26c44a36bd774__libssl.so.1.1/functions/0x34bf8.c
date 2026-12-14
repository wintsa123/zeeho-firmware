// 功能：实现 SSL_get_servername：查询、读取或获取所需数据；根据条件分支处理，使用常量 0x114，返回处理结果。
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
