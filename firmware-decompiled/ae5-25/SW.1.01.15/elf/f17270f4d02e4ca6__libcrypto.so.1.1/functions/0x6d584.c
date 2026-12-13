// 功能：功能未能确认；可见对 CRYPTO_zalloc、ERR_put_error 的调用。
// 名称：ASN1_STRING_type_new
// 地址：0x6d584
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ASN1_STRING * ASN1_STRING_type_new(int type)

{
  ASN1_STRING *pAVar1;

  pAVar1 = (ASN1_STRING *)CRYPTO_zalloc(0x10,"crypto/asn1/asn1_lib.c",0x13c);
  if (pAVar1 == (ASN1_STRING *)0x0) {
    ERR_put_error(0xd,0x82,0x41,"crypto/asn1/asn1_lib.c",0x13e);
  }
  else {
    pAVar1->type = type;
  }
  return pAVar1;
}
