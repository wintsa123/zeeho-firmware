// 功能：实现 SSL_SESSION_get_compress_id：转换、编码或序列化数据；返回处理结果。
// 名称：SSL_SESSION_get_compress_id
// 地址：0x39834
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

uint SSL_SESSION_get_compress_id(SSL_SESSION *s)

{
  return *(uint *)(s->krb5_client_princ + 0x68);
}
