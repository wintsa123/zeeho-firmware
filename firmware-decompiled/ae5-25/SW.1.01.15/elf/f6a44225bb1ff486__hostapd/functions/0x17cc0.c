// 功能：通过过程链接表转发对 SSL_CTX_flush_sessions 的调用。
// 名称：SSL_CTX_flush_sessions
// 地址：0x17cc0
// 组件：hostapd
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SSL_CTX_flush_sessions(SSL_CTX *ctx,long tm)

{
  SSL_CTX_flush_sessions(ctx,tm);
  return;
}
