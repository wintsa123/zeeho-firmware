// 功能：功能未能确认；可见对 CRYPTO_free 的调用。
// 名称：EVP_PKEY_asn1_free
// 地址：0x6c25c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EVP_PKEY_asn1_free(EVP_PKEY_ASN1_METHOD *ameth)

{
  if (ameth == (EVP_PKEY_ASN1_METHOD *)0x0) {
    return;
  }
  if (*(int *)(ameth + 8) << 0x1e < 0) {
    CRYPTO_free(*(void **)(ameth + 0xc));
    CRYPTO_free(*(void **)(ameth + 0x10));
    CRYPTO_free(ameth);
    return;
  }
  return;
}
