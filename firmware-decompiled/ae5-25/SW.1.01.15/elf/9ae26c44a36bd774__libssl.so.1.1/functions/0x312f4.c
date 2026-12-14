// 功能：实现 SSL_CIPHER_get_id：查询、读取或获取所需数据；返回处理结果。
// 名称：SSL_CIPHER_get_id
// 地址：0x312f4
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

ulong SSL_CIPHER_get_id(SSL_CIPHER *c)

{
  return c->algorithm_mkey;
}
