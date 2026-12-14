// 功能：实现 ASN1_UTCTIME_adj：处理相关业务逻辑；调用 ASN1_STRING_type_new、OPENSSL_gmtime、OPENSSL_gmtime_adj、BIO_snprintf、strlen，使用字符串 "%02d%02d%02d%02d%02d%02dZ"，并访问全局量 LAB_0020d65c，根据条件分支处理。
// 名称：ASN1_UTCTIME_adj
// 地址：0x20d598
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_UTCTIME * ASN1_UTCTIME_adj(ASN1_UTCTIME *s,time_t t,int offset_day,long offset_sec)

{
  bool bVar1;
  int *piVar2;
  size_t sVar3;
  int iVar4;
  uchar *param0;
  time_t local_54 [2];
  undefined1 auStack_4c [48];

  local_54[0] = t;
  if (s == (ASN1_UTCTIME *)0x0) {
    s = ASN1_STRING_type_new(0x17);
    if (s == (ASN1_STRING *)0x0) {
      return (ASN1_UTCTIME *)0x0;
    }
    piVar2 = (int *)OPENSSL_gmtime(local_54,auStack_4c);
    if (piVar2 == (int *)0x0) goto LAB_0020d65c;
    bVar1 = true;
  }
  else {
    bVar1 = false;
    piVar2 = (int *)OPENSSL_gmtime(local_54,auStack_4c);
    if (piVar2 == (int *)0x0) {
      return (ASN1_UTCTIME *)0x0;
    }
  }
  if (((offset_day == 0 && offset_sec == 0) ||
      (iVar4 = OPENSSL_gmtime_adj(piVar2,offset_day,offset_sec), iVar4 != 0)) &&
     (iVar4 = piVar2[5], iVar4 - 0x32U < 100)) {
    param0 = s->data;
    if ((param0 != (uchar *)0x0) && (0x13 < (uint)s->length)) {
LAB_0020d5f6:
      BIO_snprintf((char *)param0,0x14,"%02d%02d%02d%02d%02d%02dZ",iVar4 % 100,piVar2[4] + 1,
                   piVar2[3],piVar2[2],piVar2[1],*piVar2);
      sVar3 = strlen((char *)param0);
      s->length = sVar3;
      s->type = 0x17;
      return s;
    }
    param0 = CRYPTO_malloc(0x14,"a_utctm.c",0x108);
    if (param0 != (uchar *)0x0) {
      if (s->data != (uchar *)0x0) {
        CRYPTO_free(s->data);
      }
      iVar4 = piVar2[5];
      s->data = param0;
      goto LAB_0020d5f6;
    }
    ERR_put_error(0xd,0xda,0x41,"a_utctm.c",0x10a);
  }
  if (!bVar1) {
    return (ASN1_UTCTIME *)0x0;
  }
LAB_0020d65c:
  ASN1_STRING_free(s);
  return (ASN1_UTCTIME *)0x0;
}
