// 功能：通过过程链接表转发对 SSL_free 的调用。
// 名称：SSL_free
// 地址：0x1874c
// 组件：hostapd
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SSL_free(SSL *ssl)

{
  SSL_free(ssl);
  return;
}
