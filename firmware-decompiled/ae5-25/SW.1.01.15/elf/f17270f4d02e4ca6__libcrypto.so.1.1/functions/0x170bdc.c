// 功能：将调用转交给 OPENSSL_sk_pop_free。
// 名称：X509_email_free
// 地址：0x170bdc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509_email_free(stack_st_OPENSSL_STRING *sk)

{
  OPENSSL_sk_pop_free(sk,&LAB_0016fd3c_1);
  return;
}
