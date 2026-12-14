// 功能：实现 ASN1_pack_string：转换、编码或序列化数据；调用 ASN1_STRING_new、ERR_put_error、CRYPTO_malloc、ASN1_STRING_free，使用字符串 "asn_pack.c"，并访问全局量 LAB_0021409a，根据条件分支处理。
// 名称：ASN1_pack_string
// 地址：0x214018
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_STRING * ASN1_pack_string(void *obj,undefined1 *i2d,ASN1_OCTET_STRING **oct)

{
  int num;
  ASN1_STRING *a;
  uchar *local_1c;

  if (oct == (ASN1_OCTET_STRING **)0x0) {
    a = ASN1_STRING_new();
    if (a == (ASN1_STRING *)0x0) {
LAB_0021409a:
      ERR_put_error(0xd,0x7c,0x41,"asn_pack.c",0x86);
      return (ASN1_STRING *)0x0;
    }
  }
  else {
    a = *oct;
    if (a == (ASN1_OCTET_STRING *)0x0) {
      a = ASN1_STRING_new();
      if (a == (ASN1_STRING *)0x0) goto LAB_0021409a;
      *oct = a;
    }
  }
  num = (*(code *)i2d)(obj,0);
  a->length = num;
  if (num == 0) {
    ERR_put_error(0xd,0x7c,0x70,"asn_pack.c",0x8f);
  }
  else {
    local_1c = CRYPTO_malloc(num,"asn_pack.c",0x92);
    if (local_1c != (uchar *)0x0) {
      a->data = local_1c;
      (*(code *)i2d)(obj,&local_1c);
      return a;
    }
    ERR_put_error(0xd,0x7c,0x41,"asn_pack.c",0x93);
  }
  if (oct == (ASN1_OCTET_STRING **)0x0) {
    ASN1_STRING_free(a);
  }
  else if (*oct == (ASN1_OCTET_STRING *)0x0) {
    ASN1_STRING_free(a);
    *oct = (ASN1_OCTET_STRING *)0x0;
    return (ASN1_STRING *)0x0;
  }
  return (ASN1_STRING *)0x0;
}
