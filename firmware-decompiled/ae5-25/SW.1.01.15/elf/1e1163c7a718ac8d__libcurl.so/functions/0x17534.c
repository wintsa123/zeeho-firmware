// 功能：通过过程链接表转发对 SSL_get_shutdown 的调用。
// 名称：SSL_get_shutdown
// 地址：0x17534
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int SSL_get_shutdown(SSL *ssl)

{
  int iVar1;

  iVar1 = SSL_get_shutdown(ssl);
  return iVar1;
}
