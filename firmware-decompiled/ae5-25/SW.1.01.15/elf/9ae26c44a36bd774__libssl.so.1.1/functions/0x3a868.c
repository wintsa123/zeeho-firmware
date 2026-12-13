// 功能：功能未能确认。
// 名称：SSL_CTX_get_client_cert_cb
// 地址：0x3a868
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_CTX_get_client_cert_cb(SSL *ssl,X509 **x509,EVP_PKEY **pkey)

{
  return (int)ssl->cipher_list_by_id;
}
