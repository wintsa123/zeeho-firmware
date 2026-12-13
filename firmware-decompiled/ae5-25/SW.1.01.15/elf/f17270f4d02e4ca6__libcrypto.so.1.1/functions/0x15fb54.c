// 功能：功能未能确认。
// 名称：X509_STORE_CTX_set_cert
// 地址：0x15fb54
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509_STORE_CTX_set_cert(X509_STORE_CTX *c,X509 *x)

{
  c->current_method = (int)x;
  return;
}
