// 功能：功能未能确认；可见对 X509_free、X509_CRL_free 的调用。
// 名称：X509_INFO_free
// 地址：0x7665c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509_INFO_free(X509_INFO *a)

{
  if (a == (X509_INFO *)0x0) {
    return;
  }
  X509_free(a->x509);
  X509_CRL_free(a->crl);
  X509_PKEY_free(a->x_pkey);
  CRYPTO_free(a->enc_data);
  CRYPTO_free(a);
  return;
}
