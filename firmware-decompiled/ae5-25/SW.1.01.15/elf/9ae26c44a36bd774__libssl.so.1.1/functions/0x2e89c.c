// 功能：实现 SSL_get_client_CA_list：查询、读取或获取所需数据；根据条件分支处理，使用常量 0x224，返回处理结果。
// 名称：SSL_get_client_CA_list
// 地址：0x2e89c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

stack_st_X509_NAME * SSL_get_client_CA_list(SSL *s)

{
  stack_st_X509_NAME *psVar1;

  if (s->in_handshake == 0) {
    psVar1 = (stack_st_X509_NAME *)0x0;
    if (s->mac_flags != 0) {
      return *(stack_st_X509_NAME **)(s->mac_flags + 0x224);
    }
  }
  else {
    psVar1 = (stack_st_X509_NAME *)s[3].rwstate;
    if (psVar1 == (stack_st_X509_NAME *)0x0) {
      return (stack_st_X509_NAME *)s[3].method[1].ssl_get_message;
    }
  }
  return psVar1;
}
