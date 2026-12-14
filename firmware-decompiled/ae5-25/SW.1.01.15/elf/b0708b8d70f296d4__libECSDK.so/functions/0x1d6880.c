// 功能：实现 c2i_ASN1_OBJECT：处理相关业务逻辑；调用 ERR_put_error、ASN1_OBJECT_new、CRYPTO_free、CRYPTO_malloc、ASN1_OBJECT_free，使用字符串 "a_object.c"，并访问全局量 LAB_001d68a8，根据条件分支处理。
// 名称：c2i_ASN1_OBJECT
// 地址：0x1d6880
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_OBJECT * c2i_ASN1_OBJECT(ASN1_OBJECT **a,uchar **pp,long length)

{
  int iVar1;
  uchar *puVar2;
  uchar *__src;
  ASN1_OBJECT *a_00;

  iVar1 = 0;
  if (pp != (uchar **)0x0) {
    iVar1 = length;
  }
  if ((pp == (uchar **)0x0 || length == 0) || iVar1 < 0) {
LAB_001d68a8:
    iVar1 = 0x12a;
LAB_001d68b0:
    ERR_put_error(0xd,0xc4,0xd8,"a_object.c",iVar1);
    return (ASN1_OBJECT *)0x0;
  }
  iVar1 = 0;
  __src = *pp;
  if ((__src == (uchar *)0x0) || ((char)__src[length + -1] < '\0')) goto LAB_001d68a8;
  puVar2 = __src + -1;
  do {
    if ((puVar2[1] == 0x80) && ((iVar1 == 0 || (-1 < (char)*puVar2)))) {
      iVar1 = 0x131;
      goto LAB_001d68b0;
    }
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 1;
  } while (iVar1 < length);
  if (((a == (ASN1_OBJECT **)0x0) || (a_00 = *a, a_00 == (ASN1_OBJECT *)0x0)) ||
     (-1 < a_00->flags << 0x1f)) {
    a_00 = ASN1_OBJECT_new();
    if (a_00 == (ASN1_OBJECT *)0x0) {
      return (ASN1_OBJECT *)0x0;
    }
    __src = *pp;
  }
  puVar2 = a_00->data;
  a_00->data = (uchar *)0x0;
  if (puVar2 == (uchar *)0x0) {
    a_00->length = 0;
  }
  else {
    if (length <= a_00->length) goto LAB_001d692a;
    a_00->length = 0;
    CRYPTO_free(puVar2);
  }
  puVar2 = CRYPTO_malloc(length,"a_object.c",0x14a);
  if (puVar2 == (uchar *)0x0) {
    ERR_put_error(0xd,0xc4,0x41,"a_object.c",0x15f);
    if ((a == (ASN1_OBJECT **)0x0) || (*a != a_00)) {
      ASN1_OBJECT_free(a_00);
      return (ASN1_OBJECT *)0x0;
    }
    return (ASN1_OBJECT *)0x0;
  }
  a_00->flags = a_00->flags | 8;
LAB_001d692a:
  puVar2 = memcpy(puVar2,__src,length);
  a_00->length = length;
  a_00->data = puVar2;
  a_00->sn = (char *)0x0;
  a_00->ln = (char **)0x0;
  if (a != (ASN1_OBJECT **)0x0) {
    *a = a_00;
  }
  *pp = __src + length;
  return a_00;
}
