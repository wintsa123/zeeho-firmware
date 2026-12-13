// 功能：功能未能确认。
// 名称：SSL_get_current_cipher
// 地址：0x35688
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00035696) */

SSL_CIPHER * SSL_get_current_cipher(SSL *s)

{
  SSL_CIPHER *pSVar1;

  pSVar1 = (SSL_CIPHER *)0x0;
  if (s[2].tlsext_ticket_expected != 0) {
    pSVar1 = *(SSL_CIPHER **)(s[2].tlsext_ticket_expected + 0xfc);
  }
  return pSVar1;
}
