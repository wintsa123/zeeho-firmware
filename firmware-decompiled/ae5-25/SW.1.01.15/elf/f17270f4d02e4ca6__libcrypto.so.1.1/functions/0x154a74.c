// 功能：功能未能确认；可见对 X509_STORE_free、OPENSSL_sk_pop_free 的调用。
// 名称：TS_VERIFY_CTX_cleanup
// 地址：0x154a74
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void TS_VERIFY_CTX_cleanup(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  X509_STORE_free(*(X509_STORE **)(param_1 + 4));
  OPENSSL_sk_pop_free(*(undefined4 *)(param_1 + 8),X509_free + 1);
  ASN1_OBJECT_free(*(ASN1_OBJECT **)(param_1 + 0xc));
  X509_ALGOR_free(*(X509_ALGOR **)(param_1 + 0x10));
  CRYPTO_free(*(void **)(param_1 + 0x14));
  BIO_free_all(*(BIO **)(param_1 + 0x1c));
  ASN1_INTEGER_free(*(ASN1_STRING **)(param_1 + 0x20));
  GENERAL_NAME_free(*(GENERAL_NAME **)(param_1 + 0x24));
  TS_VERIFY_CTX_init(param_1);
  return;
}
