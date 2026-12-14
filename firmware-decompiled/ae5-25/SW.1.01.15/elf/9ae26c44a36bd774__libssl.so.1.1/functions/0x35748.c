// 功能：实现 SSL_CTX_get_quiet_shutdown：清理、释放相关资源或注销对象；返回处理结果。
// 名称：SSL_CTX_get_quiet_shutdown
// 地址：0x35748
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_CTX_get_quiet_shutdown(SSL_CTX *ctx)

{
  return (int)ctx->tlsext_servername_callback;
}
