// 功能：实现 SSL_SESSION_get0_peer：查询、读取或获取所需数据；返回处理结果。
// 名称：SSL_SESSION_get0_peer
// 地址：0x3a644
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

X509 * SSL_SESSION_get0_peer(SSL_SESSION *s)

{
  return *(X509 **)(s->krb5_client_princ + 0x4c);
}
