// 功能：功能未能确认；可见对 OPENSSL_sk_value 的调用。
// 名称：EVP_PKEY_asn1_get0
// 地址：0x6bfe4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EVP_PKEY_ASN1_METHOD * EVP_PKEY_asn1_get0(int idx)

{
  EVP_PKEY_ASN1_METHOD *pEVar1;

  if (idx < 0) {
    return (EVP_PKEY_ASN1_METHOD *)0x0;
  }
  if (idx < 0x14) {
    return (EVP_PKEY_ASN1_METHOD *)(&PTR_DAT_001db7c0)[idx];
  }
  pEVar1 = (EVP_PKEY_ASN1_METHOD *)OPENSSL_sk_value(DAT_001dc928,idx + -0x14);
  return pEVar1;
}
