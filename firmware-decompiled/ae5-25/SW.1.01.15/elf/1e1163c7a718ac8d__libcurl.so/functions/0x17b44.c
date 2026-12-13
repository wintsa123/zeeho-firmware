// 功能：通过过程链接表转发对 SSL_get_peer_cert_chain 的调用。
// 名称：SSL_get_peer_cert_chain
// 地址：0x17b44
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

stack_st_X509 * SSL_get_peer_cert_chain(SSL *s)

{
  stack_st_X509 *psVar1;

  psVar1 = SSL_get_peer_cert_chain(s);
  return psVar1;
}
