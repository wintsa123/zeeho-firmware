// 功能：实现 SSL_version：处理相关业务逻辑；返回处理结果。
// 名称：SSL_version
// 地址：0x35760
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_version(SSL *ssl)

{
  return ssl->version;
}
