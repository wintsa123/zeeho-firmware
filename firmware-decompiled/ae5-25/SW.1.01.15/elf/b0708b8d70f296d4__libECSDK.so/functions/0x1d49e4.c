// 功能：实现 PKCS5_PBE_keyivgen：处理相关业务逻辑；调用 EVP_MD_CTX_init、ERR_put_error、d2i_PBEPARAM、ASN1_INTEGER_get、strlen，使用字符串 "p5_crpt.c"，并访问全局量 LAB_001d4a76，根据条件分支处理。
// 名称：PKCS5_PBE_keyivgen
// 地址：0x1d49e4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int PKCS5_PBE_keyivgen(EVP_CIPHER_CTX *ctx,char *pass,int passlen,ASN1_TYPE *param,
                      EVP_CIPHER *cipher,EVP_MD *md,int en_de)

{
  PBEPARAM *a;
  int iVar1;
  int iVar2;
  ASN1_STRING *pAVar3;
  uchar *d;
  long lVar4;
  size_t sVar5;
  uchar *local_d4;
  uchar auStack_d0 [16];
  EVP_MD_CTX EStack_c0;
  uchar auStack_a8 [16];
  uchar auStack_98 [48];
  uchar auStack_68 [68];

  EVP_MD_CTX_init(&EStack_c0);
  if (((param == (ASN1_TYPE *)0x0) || (param->type != 0x10)) ||
     (pAVar3 = (param->value).asn1_string, pAVar3 == (ASN1_STRING *)0x0)) {
    ERR_put_error(6,0x75,0x72,"p5_crpt.c",0x5d);
    return 0;
  }
  local_d4 = pAVar3->data;
  a = d2i_PBEPARAM((PBEPARAM **)0x0,&local_d4,pAVar3->length);
  if (a == (PBEPARAM *)0x0) {
    ERR_put_error(6,0x75,0x72,"p5_crpt.c",99);
    return 0;
  }
  lVar4 = 1;
  if (a->iter != (ASN1_INTEGER *)0x0) {
    lVar4 = ASN1_INTEGER_get(a->iter);
  }
  d = a->salt->data;
  sVar5 = a->salt->length;
  if (pass == (char *)0x0) {
    passlen = 0;
  }
  else if (passlen == -1) {
    passlen = strlen(pass);
  }
  iVar1 = EVP_DigestInit_ex(&EStack_c0,md,(ENGINE *)0x0);
  if (((iVar1 != 0) && (iVar1 = EVP_DigestUpdate(&EStack_c0,pass,passlen), iVar1 != 0)) &&
     (iVar1 = EVP_DigestUpdate(&EStack_c0,d,sVar5), iVar1 != 0)) {
    PBEPARAM_free(a);
    iVar1 = EVP_DigestFinal_ex(&EStack_c0,auStack_a8,(uint *)0x0);
    if (iVar1 != 0) {
      sVar5 = EVP_MD_size(md);
      if ((int)sVar5 < 0) {
        return 0;
      }
      if (1 < lVar4) {
        iVar1 = 1;
        do {
          iVar1 = iVar1 + 1;
          iVar2 = EVP_DigestInit_ex(&EStack_c0,md,(ENGINE *)0x0);
          if (((iVar2 == 0) || (iVar2 = EVP_DigestUpdate(&EStack_c0,auStack_a8,sVar5), iVar2 == 0))
             || (iVar2 = EVP_DigestFinal_ex(&EStack_c0,auStack_a8,(uint *)0x0), iVar2 == 0))
          goto LAB_001d4a76;
        } while (lVar4 != iVar1);
      }
      iVar1 = EVP_CIPHER_key_length(cipher);
      if (0x40 < iVar1) {
        OpenSSLDie("p5_crpt.c",0x87,"EVP_CIPHER_key_length(cipher) <= (int)sizeof(md_tmp)");
      }
      sVar5 = EVP_CIPHER_key_length(cipher);
      memcpy(auStack_68,auStack_a8,sVar5);
      iVar1 = EVP_CIPHER_iv_length(cipher);
      if (0x10 < iVar1) {
        OpenSSLDie("p5_crpt.c",0x89,"EVP_CIPHER_iv_length(cipher) <= 16");
      }
      iVar1 = EVP_CIPHER_iv_length(cipher);
      sVar5 = EVP_CIPHER_iv_length(cipher);
      memcpy(auStack_d0,auStack_a8 + (0x10 - iVar1),sVar5);
      iVar1 = EVP_CipherInit_ex(ctx,cipher,(ENGINE *)0x0,auStack_68,auStack_d0,en_de);
      if (iVar1 != 0) {
        OPENSSL_cleanse(auStack_a8,0x40);
        OPENSSL_cleanse(auStack_68,0x40);
        iVar1 = 1;
        OPENSSL_cleanse(auStack_d0,0x10);
        goto LAB_001d4a78;
      }
    }
  }
LAB_001d4a76:
  iVar1 = 0;
LAB_001d4a78:
  EVP_MD_CTX_cleanup(&EStack_c0);
  return iVar1;
}
