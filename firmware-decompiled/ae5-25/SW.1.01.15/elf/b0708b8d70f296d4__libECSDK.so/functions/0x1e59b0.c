// 功能：功能未能确认。
// 名称：X509_STORE_CTX_set_chain
// 地址：0x1e59b0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void X509_STORE_CTX_set_chain(X509_STORE_CTX *c,stack_st_X509 *sk)

{
  c->untrusted = sk;
  return;
}
