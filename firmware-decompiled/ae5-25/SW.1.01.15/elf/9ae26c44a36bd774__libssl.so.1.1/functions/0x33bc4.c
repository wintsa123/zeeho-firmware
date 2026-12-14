// 功能：实现 SSL_get_peer_cert_chain：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。
// 名称：SSL_get_peer_cert_chain
// 地址：0x33bc4
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

stack_st_X509 * SSL_get_peer_cert_chain(SSL *s)

{
  stack_st_X509 *psVar1;

  psVar1 = (stack_st_X509 *)0x0;
  if ((s != (SSL *)0x0) && (psVar1 = (stack_st_X509 *)0x0, s[2].tlsext_ticket_expected != 0)) {
    psVar1 = *(stack_st_X509 **)(s[2].tlsext_ticket_expected + 0xe4);
  }
  return psVar1;
}
