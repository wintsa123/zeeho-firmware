// 功能：实现 X509_PKEY_free：清理、释放相关资源或注销对象；调用 X509_ALGOR_free、ASN1_OCTET_STRING_free、EVP_PKEY_free、CRYPTO_free，根据条件分支处理。
// 名称：X509_PKEY_free
// 地址：0x76b8c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509_PKEY_free(X509_PKEY *a)

{
  if (a == (X509_PKEY *)0x0) {
    return;
  }
  X509_ALGOR_free(a->enc_algor);
  ASN1_OCTET_STRING_free(a->enc_pkey);
  EVP_PKEY_free(a->dec_pkey);
  if (a->key_free != 0) {
    CRYPTO_free(a->key_data);
  }
  CRYPTO_free(a);
  return;
}
