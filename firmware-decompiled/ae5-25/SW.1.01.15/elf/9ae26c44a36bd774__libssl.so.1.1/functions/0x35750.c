// 功能：实现 SSL_set_quiet_shutdown：清理、释放相关资源或注销对象；对传入参数执行基本运算并返回结果。
// 名称：SSL_set_quiet_shutdown
// 地址：0x35750
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_set_quiet_shutdown(SSL *ssl,int mode)

{
  ssl->server = mode;
  return;
}
