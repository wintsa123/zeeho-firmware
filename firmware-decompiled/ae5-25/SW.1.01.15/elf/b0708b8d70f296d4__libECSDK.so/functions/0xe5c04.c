// 功能：通过过程链接表转发对 EVP_PKEY_asn1_get0 的调用。
// 名称：EVP_PKEY_asn1_get0
// 地址：0xe5c04
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EVP_PKEY_ASN1_METHOD * EVP_PKEY_asn1_get0(int idx)

{
  EVP_PKEY_ASN1_METHOD *pEVar1;

  pEVar1 = EVP_PKEY_asn1_get0(idx);
  return pEVar1;
}
