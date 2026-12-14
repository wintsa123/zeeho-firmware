// 功能：实现 SSL_set_read_ahead：查询、读取或获取所需数据；对传入参数执行基本运算并返回结果。
// 名称：SSL_set_read_ahead
// 地址：0x33b68
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_set_read_ahead(SSL *s,int yes)

{
  s[3].initial_ctx = (SSL_CTX *)yes;
  return;
}
