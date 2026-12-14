// 功能：实现 d2i_ASN1_type_bytes：处理相关业务逻辑；调用 ASN1_get_object、ERR_put_error、ASN1_tag2bit、d2i_ASN1_BIT_STRING、ASN1_STRING_new，使用字符串 "a_bytes.c"，根据条件分支处理，返回处理结果。
// 名称：d2i_ASN1_type_bytes
// 地址：0x213680
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_STRING * d2i_ASN1_type_bytes(ASN1_STRING **a,uchar **pp,long length,int type)

{
  uint uVar1;
  ulong uVar2;
  uchar *__dest;
  ASN1_STRING *a_00;
  uchar *local_28;
  size_t local_24;
  int local_20;
  int iStack_1c;

  local_28 = *pp;
  uVar1 = ASN1_get_object(&local_28,(long *)&local_24,&local_20,&iStack_1c,length);
  if ((uVar1 & 0x80) != 0) {
    ERR_put_error(0xd,0x95,0,"a_bytes.c",0x80);
    return (ASN1_STRING *)0x0;
  }
  if (local_20 < 0x20) {
    uVar2 = ASN1_tag2bit(local_20);
    if ((type & uVar2) == 0) {
      ERR_put_error(0xd,0x95,0xa9,"a_bytes.c",0x80);
      return (ASN1_STRING *)0x0;
    }
    if (local_20 == 3) {
      a_00 = d2i_ASN1_BIT_STRING(a,pp,length);
    }
    else {
      if (((a == (ASN1_STRING **)0x0) || (a_00 = *a, a_00 == (ASN1_STRING *)0x0)) &&
         (a_00 = ASN1_STRING_new(), a_00 == (ASN1_STRING *)0x0)) {
        return (ASN1_STRING *)0x0;
      }
      __dest = (uchar *)0x0;
      if (local_24 != 0) {
        __dest = CRYPTO_malloc(local_24 + 1,"a_bytes.c",0x6b);
        if (__dest == (uchar *)0x0) {
          ERR_put_error(0xd,0x95,0x41,"a_bytes.c",0x80);
          if ((a == (ASN1_STRING **)0x0) || (*a != a_00)) {
            ASN1_STRING_free(a_00);
            return (ASN1_STRING *)0x0;
          }
          return (ASN1_STRING *)0x0;
        }
        memcpy(__dest,local_28,local_24);
        __dest[local_24] = '\0';
        local_28 = local_28 + local_24;
      }
      if (a_00->data != (uchar *)0x0) {
        CRYPTO_free(a_00->data);
      }
      a_00->length = local_24;
      a_00->type = local_20;
      a_00->data = __dest;
      if (a != (ASN1_STRING **)0x0) {
        *a = a_00;
      }
      *pp = local_28;
    }
  }
  else {
    ERR_put_error(0xd,0x95,0x99,"a_bytes.c",0x80);
    a_00 = (ASN1_STRING *)0x0;
  }
  return a_00;
}
