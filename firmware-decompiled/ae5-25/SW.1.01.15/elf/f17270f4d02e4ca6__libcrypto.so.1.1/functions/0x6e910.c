// 功能：实现 SMIME_read_ASN1：查询、读取或获取所需数据；调用 FUN_0006e320、ERR_put_error、OPENSSL_sk_find、OPENSSL_sk_value、OPENSSL_sk_pop_free，使用字符串 "crypto/asn1/asn_mime.c"，并访问全局量 LAB_0006e2d0_1，根据条件分支处理。
// 名称：SMIME_read_ASN1
// 地址：0x6e910
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ASN1_VALUE * SMIME_read_ASN1(BIO *bio,BIO **bcont,ASN1_ITEM *it)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  ASN1_VALUE *pAVar5;
  BIO *a;
  BIO *pBVar6;
  char *pcVar7;
  undefined4 local_38;
  char *local_34;
  int local_30;
  int local_2c;

  local_38 = 0;
  if (bcont != (BIO **)0x0) {
    *bcont = (BIO *)0x0;
  }
  iVar1 = FUN_0006e320(bio,bcont,&__DT_PLTGOT);
  if (iVar1 == 0) {
    ERR_put_error(0xd,0xd4,0xcf,"crypto/asn1/asn_mime.c",0x180);
    return (ASN1_VALUE *)0x0;
  }
  local_30 = 0;
  local_2c = 0;
  local_34 = "content-type";
  uVar2 = OPENSSL_sk_find(iVar1,&local_34);
  iVar3 = OPENSSL_sk_value(iVar1,uVar2);
  if ((iVar3 == 0) || (pcVar7 = *(char **)(iVar3 + 4), pcVar7 == (char *)0x0)) {
    OPENSSL_sk_pop_free(iVar1,&LAB_0006e2d0_1);
    iVar1 = 0x187;
    iVar3 = 0xd1;
LAB_0006eae6:
    ERR_put_error(0xd,0xd4,iVar3,"crypto/asn1/asn_mime.c",iVar1);
    return (ASN1_VALUE *)0x0;
  }
  iVar4 = strcmp(pcVar7,"multipart/signed");
  if (iVar4 != 0) {
    iVar4 = strcmp(pcVar7,"application/x-pkcs7-mime");
    if ((iVar4 != 0) && (iVar4 = strcmp(pcVar7,"application/pkcs7-mime"), iVar4 != 0)) {
      ERR_put_error(0xd,0xd4,0xcd,"crypto/asn1/asn_mime.c",0x1cd);
      ERR_add_error_data(2,"type: ",*(undefined4 *)(iVar3 + 4));
      OPENSSL_sk_pop_free(iVar1,&LAB_0006e2d0_1);
      return (ASN1_VALUE *)0x0;
    }
    OPENSSL_sk_pop_free(iVar1,&LAB_0006e2d0_1);
    pAVar5 = (ASN1_VALUE *)FUN_0006e254(bio,it);
    if (pAVar5 == (ASN1_VALUE *)0x0) {
      ERR_put_error(0xd,0xd4,0xcb,"crypto/asn1/asn_mime.c",0x1d6);
      return (ASN1_VALUE *)0x0;
    }
    return pAVar5;
  }
  local_34 = "boundary";
  local_30 = iVar4;
  uVar2 = OPENSSL_sk_find(*(undefined4 *)(iVar3 + 8),&local_34);
  iVar3 = OPENSSL_sk_value(*(undefined4 *)(iVar3 + 8),uVar2);
  if ((iVar3 == 0) || (*(int *)(iVar3 + 4) == 0)) {
    OPENSSL_sk_pop_free(iVar1,&LAB_0006e2d0_1);
    iVar1 = 0x192;
    iVar3 = 0xd3;
    goto LAB_0006eae6;
  }
  iVar3 = FUN_0006df88(bio,*(int *)(iVar3 + 4),&local_38);
  OPENSSL_sk_pop_free(iVar1,&LAB_0006e2d0_1);
  if ((iVar3 == 0) || (iVar1 = OPENSSL_sk_num(local_38), iVar1 != 2)) {
    ERR_put_error(0xd,0xd4,0xd2,"crypto/asn1/asn_mime.c",0x198);
    OPENSSL_sk_pop_free(local_38,BIO_vfree + 1);
    return (ASN1_VALUE *)0x0;
  }
  a = (BIO *)OPENSSL_sk_value(local_38,1);
  iVar1 = FUN_0006e320();
  if (iVar1 == 0) {
    iVar3 = 0x1a1;
    iVar1 = 0xd0;
    pAVar5 = (ASN1_VALUE *)0x0;
  }
  else {
    local_34 = "content-type";
    local_30 = iVar4;
    local_2c = iVar4;
    uVar2 = OPENSSL_sk_find(iVar1,&local_34);
    iVar3 = OPENSSL_sk_value(iVar1,uVar2);
    if ((iVar3 == 0) || (pcVar7 = *(char **)(iVar3 + 4), pcVar7 == (char *)0x0)) {
      OPENSSL_sk_pop_free(iVar1,&LAB_0006e2d0_1);
      iVar1 = 0xd4;
      iVar3 = 0x1ab;
      pAVar5 = (ASN1_VALUE *)0x0;
    }
    else {
      iVar4 = strcmp(pcVar7,"application/x-pkcs7-signature");
      if ((iVar4 != 0) && (iVar4 = strcmp(pcVar7,"application/pkcs7-signature"), iVar4 != 0)) {
        ERR_put_error(0xd,0xd4,0xd5,"crypto/asn1/asn_mime.c",0x1b2);
        ERR_add_error_data(2,"type: ",*(undefined4 *)(iVar3 + 4));
        pAVar5 = (ASN1_VALUE *)0x0;
        OPENSSL_sk_pop_free(iVar1,&LAB_0006e2d0_1);
        goto LAB_0006eb8a;
      }
      OPENSSL_sk_pop_free(iVar1,&LAB_0006e2d0_1);
      pAVar5 = (ASN1_VALUE *)FUN_0006e254(a,it);
      if (pAVar5 != (ASN1_VALUE *)0x0) {
        if (bcont != (BIO **)0x0) {
          pBVar6 = (BIO *)OPENSSL_sk_value(local_38,0);
          *bcont = pBVar6;
          BIO_free(a);
          OPENSSL_sk_free(local_38);
          return pAVar5;
        }
        goto LAB_0006eb8a;
      }
      iVar3 = 0x1bb;
      iVar1 = 0xcc;
    }
  }
  ERR_put_error(0xd,0xd4,iVar1,"crypto/asn1/asn_mime.c",iVar3);
LAB_0006eb8a:
  OPENSSL_sk_pop_free(local_38,BIO_vfree + 1);
  return pAVar5;
}
