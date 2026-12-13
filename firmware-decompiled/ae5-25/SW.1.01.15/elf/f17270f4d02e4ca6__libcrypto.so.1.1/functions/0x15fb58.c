// 功能：功能未能确认。
// 名称：X509_STORE_CTX_set0_crls
// 地址：0x15fb58
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509_STORE_CTX_set0_crls(X509_STORE_CTX *c,stack_st_X509_CRL *sk)

{
  c->untrusted = (stack_st_X509 *)sk;
  return;
}
