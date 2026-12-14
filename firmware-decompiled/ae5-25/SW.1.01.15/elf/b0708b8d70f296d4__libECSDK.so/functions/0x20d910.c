// 功能：实现 ASN1_GENERALIZEDTIME_adj：处理相关业务逻辑；调用 ASN1_STRING_type_new、OPENSSL_gmtime、OPENSSL_gmtime_adj、CRYPTO_malloc、ERR_put_error，使用字符串 "a_gentm.c"，根据条件分支处理。
// 名称：ASN1_GENERALIZEDTIME_adj
// 地址：0x20d910
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_GENERALIZEDTIME *
ASN1_GENERALIZEDTIME_adj(ASN1_GENERALIZEDTIME *s,time_t t,int offset_day,long offset_sec)

{
  int *piVar1;
  size_t sVar2;
  int iVar3;
  uchar *param0;
  time_t local_4c [2];
  undefined1 auStack_44 [48];

  local_4c[0] = t;
  if ((((s == (ASN1_GENERALIZEDTIME *)0x0) &&
       (s = ASN1_STRING_type_new(0x18), s == (ASN1_STRING *)0x0)) ||
      (piVar1 = (int *)OPENSSL_gmtime(local_4c,auStack_44), piVar1 == (int *)0x0)) ||
     ((offset_day != 0 || offset_sec != 0 &&
      (iVar3 = OPENSSL_gmtime_adj(piVar1,offset_day,offset_sec), iVar3 == 0)))) {
    return (ASN1_GENERALIZEDTIME *)0x0;
  }
  param0 = s->data;
  if ((param0 == (uchar *)0x0) || ((uint)s->length < 0x14)) {
    param0 = CRYPTO_malloc(0x14,"a_gentm.c",0x125);
    if (param0 == (uchar *)0x0) {
      ERR_put_error(0xd,0xd8,0x41,"a_gentm.c",0x127);
      return (ASN1_GENERALIZEDTIME *)0x0;
    }
    if (s->data != (uchar *)0x0) {
      CRYPTO_free(s->data);
    }
    s->data = param0;
  }
  BIO_snprintf((char *)param0,0x14,"%04d%02d%02d%02d%02d%02dZ",piVar1[5] + 0x76c,piVar1[4] + 1,
               piVar1[3],piVar1[2],piVar1[1],*piVar1);
  sVar2 = strlen((char *)param0);
  s->length = sVar2;
  s->type = 0x18;
  return s;
}
