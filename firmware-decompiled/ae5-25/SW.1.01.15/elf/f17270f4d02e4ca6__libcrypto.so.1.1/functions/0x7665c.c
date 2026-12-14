// 功能：实现 X509_INFO_free：清理、释放相关资源或注销对象；调用 X509_free、X509_CRL_free、X509_PKEY_free、CRYPTO_free，根据条件分支处理。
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
