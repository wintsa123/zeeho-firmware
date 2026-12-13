// 功能：功能未能确认。
// 名称：X509_STORE_CTX_set_cert
// 地址：0x1e59ac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void X509_STORE_CTX_set_cert(X509_STORE_CTX *c,X509 *x)

{
  c->cert = x;
  return;
}
