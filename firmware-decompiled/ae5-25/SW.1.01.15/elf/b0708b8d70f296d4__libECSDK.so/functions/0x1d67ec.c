// 功能：功能未能确认；可见对 CRYPTO_malloc、ERR_put_error 的调用。
// 名称：ASN1_OBJECT_new
// 地址：0x1d67ec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ASN1_OBJECT * ASN1_OBJECT_new(void)

{
  ASN1_OBJECT *pAVar1;

  pAVar1 = CRYPTO_malloc(0x18,"a_object.c",0x169);
  if (pAVar1 == (ASN1_OBJECT *)0x0) {
    ERR_put_error(0xd,0x7b,0x41,"a_object.c",0x16b);
  }
  else {
    pAVar1->length = 0;
    pAVar1->data = (uchar *)0x0;
    pAVar1->nid = 0;
    pAVar1->sn = (char *)0x0;
    pAVar1->ln = (char **)0x0;
    pAVar1->flags = 1;
  }
  return pAVar1;
}
