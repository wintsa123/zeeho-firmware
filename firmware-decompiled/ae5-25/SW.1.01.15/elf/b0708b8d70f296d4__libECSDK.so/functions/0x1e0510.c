// 功能：功能未能确认；可见对 CRYPTO_free 的调用。
// 名称：EVP_PKEY_asn1_free
// 地址：0x1e0510
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void EVP_PKEY_asn1_free(EVP_PKEY_ASN1_METHOD *ameth)

{
  if ((ameth == (EVP_PKEY_ASN1_METHOD *)0x0) || (-1 < *(int *)(ameth + 8) << 0x1e)) {
    return;
  }
  if (*(void **)(ameth + 0xc) != (void *)0x0) {
    CRYPTO_free(*(void **)(ameth + 0xc));
  }
  if (*(void **)(ameth + 0x10) != (void *)0x0) {
    CRYPTO_free(*(void **)(ameth + 0x10));
  }
  CRYPTO_free(ameth);
  return;
}
