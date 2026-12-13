// 功能：功能未能确认；可见对 OPENSSL_sk_pop_free、CRYPTO_free 的调用。
// 名称：X509_VERIFY_PARAM_free
// 地址：0x16022c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509_VERIFY_PARAM_free(X509_VERIFY_PARAM *param)

{
  if (param == (X509_VERIFY_PARAM *)0x0) {
    return;
  }
  OPENSSL_sk_pop_free(param[1].name,ASN1_OBJECT_free + 1);
  OPENSSL_sk_pop_free(param[1].check_time,&LAB_001601f8_1);
  CRYPTO_free((void *)param[1].flags);
  CRYPTO_free((void *)param[1].purpose);
  CRYPTO_free((void *)param[1].depth);
  CRYPTO_free(param);
  return;
}
