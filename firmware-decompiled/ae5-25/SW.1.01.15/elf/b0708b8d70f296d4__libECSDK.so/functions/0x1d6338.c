// 功能：功能未能确认；可见对 ASN1_object_size、CRYPTO_malloc 的调用。
// 名称：i2d_ASN1_OBJECT
// 地址：0x1d6338
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int i2d_ASN1_OBJECT(ASN1_OBJECT *a,uchar **pp)

{
  int num;
  uchar *puVar1;
  uchar *local_24 [2];

  num = 0;
  if (((a != (ASN1_OBJECT *)0x0) && (num = 0, a->data != (uchar *)0x0)) &&
     (num = ASN1_object_size(0,a->length,6), pp != (uchar **)0x0 && num != -1)) {
    local_24[0] = *pp;
    if (local_24[0] == (uchar *)0x0) {
      puVar1 = CRYPTO_malloc(num,"a_object.c",0x50);
      local_24[0] = puVar1;
      if (puVar1 == (uchar *)0x0) {
        ERR_put_error(0xd,0xde,0x41,"a_object.c",0x51);
        return 0;
      }
      ASN1_put_object(local_24,0,a->length,6,0);
      memcpy(local_24[0],a->data,a->length);
    }
    else {
      ASN1_put_object(local_24,0,a->length,6,0);
      memcpy(local_24[0],a->data,a->length);
      puVar1 = local_24[0] + a->length;
    }
    *pp = puVar1;
  }
  return num;
}
