// 功能：通过过程链接表转发对 SSL_get_session 的调用。
// 名称：SSL_get_session
// 地址：0x18d4c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SSL_SESSION * SSL_get_session(SSL *ssl)

{
  SSL_SESSION *pSVar1;

  pSVar1 = SSL_get_session(ssl);
  return pSVar1;
}
