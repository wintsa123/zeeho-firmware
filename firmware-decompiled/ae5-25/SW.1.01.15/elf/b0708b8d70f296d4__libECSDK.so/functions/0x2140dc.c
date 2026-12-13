// 功能：功能未能确认；可见对 ASN1_STRING_new、ERR_put_error 的调用。
// 名称：ASN1_item_pack
// 地址：0x2140dc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_STRING * ASN1_item_pack(void *obj,ASN1_ITEM *it,ASN1_OCTET_STRING **oct)

{
  int iVar1;
  ASN1_STRING *pAVar2;

  if (oct == (ASN1_OCTET_STRING **)0x0) {
    pAVar2 = ASN1_STRING_new();
    if (pAVar2 == (ASN1_STRING *)0x0) {
LAB_0021412a:
      ERR_put_error(0xd,0xc6,0x41,"asn_pack.c",0xac);
      return (ASN1_STRING *)0x0;
    }
  }
  else {
    pAVar2 = *oct;
    if (pAVar2 == (ASN1_STRING *)0x0) {
      pAVar2 = ASN1_STRING_new();
      if (pAVar2 == (ASN1_STRING *)0x0) goto LAB_0021412a;
      *oct = pAVar2;
    }
  }
  if (pAVar2->data != (uchar *)0x0) {
    CRYPTO_free(pAVar2->data);
    pAVar2->data = (uchar *)0x0;
  }
  iVar1 = ASN1_item_i2d(obj,&pAVar2->data,it);
  pAVar2->length = iVar1;
  if (iVar1 == 0) {
    ERR_put_error(0xd,0xc6,0x70,"asn_pack.c",0xba);
    pAVar2 = (ASN1_STRING *)0x0;
  }
  else if (pAVar2->data == (uchar *)0x0) {
    ERR_put_error(0xd,0xc6,0x41,"asn_pack.c",0xbe);
    pAVar2 = (ASN1_STRING *)0x0;
  }
  return pAVar2;
}
