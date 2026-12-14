// 功能：实现 ASN1_OBJECT_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO_zalloc、ERR_put_error，使用字符串 "crypto/asn1/a_object.c"，根据条件分支处理，返回处理结果。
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
