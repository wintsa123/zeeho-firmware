// 功能：返回表达式 (X509_STORE *)param_1->sessions 的值。
// 名称：SSL_CTX_get_cert_store
// 地址：0x35b04
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

X509_STORE * SSL_CTX_get_cert_store(SSL_CTX *param_1)

{
  return (X509_STORE *)param_1->sessions;
}
