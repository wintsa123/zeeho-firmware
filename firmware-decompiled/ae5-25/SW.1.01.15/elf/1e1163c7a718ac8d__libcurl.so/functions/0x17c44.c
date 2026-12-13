// 功能：通过过程链接表转发对 SSL_get_peer_certificate 的调用。
// 名称：SSL_get_peer_certificate
// 地址：0x17c44
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

X509 * SSL_get_peer_certificate(SSL *s)

{
  X509 *pXVar1;

  pXVar1 = SSL_get_peer_certificate(s);
  return pXVar1;
}
