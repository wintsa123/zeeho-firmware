// 功能：通过过程链接表转发对 SSL_free 的调用。
// 名称：SSL_free
// 地址：0x1735c
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SSL_free(SSL *ssl)

{
  SSL_free(ssl);
  return;
}
