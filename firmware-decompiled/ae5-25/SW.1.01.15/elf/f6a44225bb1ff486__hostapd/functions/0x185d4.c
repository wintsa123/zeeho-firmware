// 功能：通过过程链接表转发对 SSL_accept 的调用。
// 名称：SSL_accept
// 地址：0x185d4
// 组件：hostapd
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int SSL_accept(SSL *ssl)

{
  int iVar1;

  iVar1 = SSL_accept(ssl);
  return iVar1;
}
