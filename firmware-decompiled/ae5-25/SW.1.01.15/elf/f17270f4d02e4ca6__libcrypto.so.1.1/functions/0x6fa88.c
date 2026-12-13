// 功能：功能未能确认；可见对 ASN1_item_d2i、ERR_put_error 的调用。
// 名称：ASN1_item_unpack
// 地址：0x6fa88
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void * ASN1_item_unpack(ASN1_STRING *oct,ASN1_ITEM *it)

{
  ASN1_VALUE *pAVar1;
  uchar *local_c;

  local_c = oct->data;
  pAVar1 = ASN1_item_d2i((ASN1_VALUE **)0x0,&local_c,oct->length,it);
  if (pAVar1 == (ASN1_VALUE *)0x0) {
    ERR_put_error(0xd,199,0x6e,"crypto/asn1/asn_pack.c",0x3c);
    return (void *)0x0;
  }
  return pAVar1;
}
