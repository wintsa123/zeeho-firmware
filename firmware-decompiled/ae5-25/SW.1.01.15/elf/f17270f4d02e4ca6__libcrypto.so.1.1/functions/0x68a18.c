// 功能：功能未能确认；可见对 CRYPTO_zalloc、ERR_put_error 的调用。
// 名称：ASN1_OBJECT_new
// 地址：0x68a18
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ASN1_OBJECT * ASN1_OBJECT_new(void)

{
  ASN1_OBJECT *pAVar1;

  pAVar1 = (ASN1_OBJECT *)CRYPTO_zalloc(0x18,"crypto/asn1/a_object.c",0x153);
  if (pAVar1 == (ASN1_OBJECT *)0x0) {
    ERR_put_error(0xd,0x7b,0x41,"crypto/asn1/a_object.c",0x155);
  }
  else {
    pAVar1->flags = 1;
  }
  return pAVar1;
}
