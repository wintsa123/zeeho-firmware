// 功能：通过过程链接表转发对 SSL_connect 的调用。
// 名称：SSL_connect
// 地址：0x19420
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int SSL_connect(SSL *ssl)

{
  int iVar1;

  iVar1 = SSL_connect(ssl);
  return iVar1;
}
