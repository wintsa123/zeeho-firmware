// 功能：功能未能确认；可见对 sk_value 的调用。
// 名称：EVP_PKEY_asn1_get0
// 地址：0x1e02c4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EVP_PKEY_ASN1_METHOD * EVP_PKEY_asn1_get0(int idx)

{
  EVP_PKEY_ASN1_METHOD *pEVar1;

  if (idx < 0) {
    return (EVP_PKEY_ASN1_METHOD *)0x0;
  }
  if (idx < 0xc) {
    return *(EVP_PKEY_ASN1_METHOD **)(&DAT_00362a24 + idx * 4);
  }
  pEVar1 = sk_value(DAT_00372c1c,idx + -0xc);
  return pEVar1;
}
