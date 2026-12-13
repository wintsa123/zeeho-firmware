// 功能：功能未能确认；可见对 ASN1_STRING_new、ERR_put_error 的调用。
// 名称：ASN1_item_pack
// 地址：0x6f9d4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ASN1_STRING * ASN1_item_pack(void *obj,ASN1_ITEM *it,ASN1_OCTET_STRING **oct)

{
  int iVar1;
  ASN1_STRING *a;

  if (((oct == (ASN1_OCTET_STRING **)0x0) || (a = *oct, a == (ASN1_OCTET_STRING *)0x0)) &&
     (a = ASN1_STRING_new(), a == (ASN1_STRING *)0x0)) {
    ERR_put_error(0xd,0xc6,0x41,"crypto/asn1/asn_pack.c",0x16);
  }
  else {
    CRYPTO_free(a->data);
    a->data = (uchar *)0x0;
    iVar1 = ASN1_item_i2d(obj,&a->data,it);
    a->length = iVar1;
    if (iVar1 == 0) {
      ERR_put_error(0xd,0xc6,0x70,"crypto/asn1/asn_pack.c",0x21);
    }
    else {
      if (a->data != (uchar *)0x0) {
        if (oct == (ASN1_OCTET_STRING **)0x0) {
          return a;
        }
        if (*oct == (ASN1_OCTET_STRING *)0x0) {
          *oct = a;
          return a;
        }
        return a;
      }
      ERR_put_error(0xd,0xc6,0x41,"crypto/asn1/asn_pack.c",0x25);
    }
    if ((oct != (ASN1_OCTET_STRING **)0x0) && (*oct != (ASN1_OCTET_STRING *)0x0)) {
      return (ASN1_STRING *)0x0;
    }
    ASN1_STRING_free(a);
  }
  return (ASN1_STRING *)0x0;
}
