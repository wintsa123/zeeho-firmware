// 功能：功能未能确认；可见对 X509_STORE_up_ref、SSL_CTX_set_cert_store 的调用。
// 名称：SSL_CTX_set1_cert_store
// 地址：0x35b18
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_CTX_set1_cert_store(SSL_CTX *param_1,X509_STORE *param_2)

{
  if (param_2 != (X509_STORE *)0x0) {
    X509_STORE_up_ref(param_2);
  }
  SSL_CTX_set_cert_store(param_1,param_2);
  return;
}
