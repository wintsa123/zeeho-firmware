// 功能：功能未能确认；可见对 X509_up_ref 的调用。
// 名称：SSL_get_peer_certificate
// 地址：0x33ba8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

X509 * SSL_get_peer_certificate(SSL *s)

{
  X509 *pXVar1;

  pXVar1 = (X509 *)0x0;
  if (((s != (SSL *)0x0) && (pXVar1 = (X509 *)0x0, s[2].tlsext_ticket_expected != 0)) &&
     (pXVar1 = *(X509 **)(s[2].tlsext_ticket_expected + 0xdc), pXVar1 != (X509 *)0x0)) {
    X509_up_ref(pXVar1);
  }
  return pXVar1;
}
