// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CMS_get0_SignerInfos、OPENSSL_sk_num、OPENSSL_sk_value、EVP_MD_CTX_new、ERR_put_error，使用字符串 "crypto/cms/cms_sd.c"，并访问全局量 LAB_0009ed98，根据条件分支处理。
// 名称：FUN_0009ec3c
// 地址：0x9ec3c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0009ec3c(CMS_ContentInfo *param_1,undefined4 param_2)

{
  stack_st_CMS_SignerInfo *psVar1;
  int iVar2;
  CMS_SignerInfo *si;
  EVP_MD_CTX *ctx;
  uchar *md;
  ASN1_STRING *str;
  size_t len;
  void *bytes;
  code *pcVar3;
  int iVar4;
  EVP_PKEY_CTX *ctx_00;
  size_t local_70;
  size_t local_6c;
  size_t local_68 [17];

  psVar1 = CMS_get0_SignerInfos(param_1);
  iVar4 = 0;
  iVar2 = OPENSSL_sk_num(psVar1);
  if (0 < iVar2) {
    do {
      si = (CMS_SignerInfo *)OPENSSL_sk_value(psVar1,iVar4);
      ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
      if (ctx == (EVP_MD_CTX *)0x0) {
        ERR_put_error(0x2e,0x96,0x41,"crypto/cms/cms_sd.c",0x21d);
        return 0;
      }
      if (*(int *)(si + 0x20) == 0) {
        ERR_put_error(0x2e,0x96,0x85,"crypto/cms/cms_sd.c",0x222);
        EVP_MD_CTX_free(ctx);
        EVP_PKEY_CTX_free((EVP_PKEY_CTX *)0x0);
        return 0;
      }
      iVar2 = FUN_0009daf8(ctx,param_2,*(undefined4 *)(si + 8));
      if (iVar2 == 0) {
        EVP_MD_CTX_free(ctx);
        EVP_PKEY_CTX_free((EVP_PKEY_CTX *)0x0);
        return 0;
      }
      if (*(int *)(si + 0x28) != 0) {
        iVar2 = *(int *)(*(int *)(si + 0x20) + 0xc);
        if ((iVar2 != 0) && (pcVar3 = *(code **)(iVar2 + 0x5c), pcVar3 != (code *)0x0)) {
          iVar2 = (*pcVar3)(*(int *)(si + 0x20),5,0,si);
          if (iVar2 == -2) {
            ERR_put_error(0x2e,0xaa,0x7d,"crypto/cms/cms_sd.c",0xd2);
            EVP_MD_CTX_free(ctx);
            EVP_PKEY_CTX_free((EVP_PKEY_CTX *)0x0);
            return 0;
          }
          if (iVar2 < 1) {
            ERR_put_error(0x2e,0xaa,0x6f,"crypto/cms/cms_sd.c",0xd6);
            EVP_MD_CTX_free(ctx);
            EVP_PKEY_CTX_free((EVP_PKEY_CTX *)0x0);
            return 0;
          }
        }
      }
      iVar2 = CMS_signed_get_attr_count(si);
      if (iVar2 < 0) {
        ctx_00 = *(EVP_PKEY_CTX **)(si + 0x28);
        if (ctx_00 == (EVP_PKEY_CTX *)0x0) {
          iVar2 = EVP_PKEY_size(*(EVP_PKEY **)(si + 0x20));
          md = CRYPTO_malloc(iVar2,"crypto/cms/cms_sd.c",0x256);
          if (md == (uchar *)0x0) {
            ERR_put_error(0x2e,0x96,0x41,"crypto/cms/cms_sd.c",600);
            EVP_MD_CTX_free(ctx);
            EVP_PKEY_CTX_free((EVP_PKEY_CTX *)0x0);
            return 0;
          }
          iVar2 = EVP_SignFinal(ctx,md,local_68,*(EVP_PKEY **)(si + 0x20));
          if (iVar2 == 0) {
            ERR_put_error(0x2e,0x96,0x8b,"crypto/cms/cms_sd.c",0x25c);
            CRYPTO_free(md);
            EVP_MD_CTX_free(ctx);
            EVP_PKEY_CTX_free((EVP_PKEY_CTX *)0x0);
            return 0;
          }
          str = *(ASN1_STRING **)(si + 0x14);
          len = local_68[0];
        }
        else {
          iVar2 = EVP_DigestFinal_ex(ctx,(uchar *)local_68,&local_6c);
          if (iVar2 == 0) {
LAB_0009ed98:
            EVP_MD_CTX_free(ctx);
            EVP_PKEY_CTX_free(ctx_00);
            return 0;
          }
          local_70 = EVP_PKEY_size(*(EVP_PKEY **)(si + 0x20));
          md = CRYPTO_malloc(local_70,"crypto/cms/cms_sd.c",0x249);
          if (md == (uchar *)0x0) {
            ERR_put_error(0x2e,0x96,0x41,"crypto/cms/cms_sd.c",0x24b);
            goto LAB_0009ed98;
          }
          iVar2 = EVP_PKEY_sign(ctx_00,md,&local_70,(uchar *)local_68,local_6c);
          if (iVar2 < 1) {
            CRYPTO_free(md);
            EVP_MD_CTX_free(ctx);
            EVP_PKEY_CTX_free(ctx_00);
            return 0;
          }
          str = *(ASN1_STRING **)(si + 0x14);
          len = local_70;
        }
        ASN1_STRING_set0(str,md,len);
        EVP_MD_CTX_free(ctx);
        EVP_PKEY_CTX_free(ctx_00);
      }
      else {
        bytes = (void *)**(undefined4 **)(*(int *)(param_1 + 4) + 8);
        iVar2 = EVP_DigestFinal_ex(ctx,(uchar *)local_68,&local_6c);
        if ((((iVar2 == 0) ||
             (iVar2 = CMS_signed_add1_attr_by_NID(si,0x33,4,local_68,local_6c), iVar2 == 0)) ||
            (iVar2 = CMS_signed_add1_attr_by_NID(si,0x32,6,bytes,-1), iVar2 < 1)) ||
           (iVar2 = CMS_SignerInfo_sign(si), iVar2 == 0)) {
          EVP_MD_CTX_free(ctx);
          EVP_PKEY_CTX_free((EVP_PKEY_CTX *)0x0);
          return 0;
        }
        EVP_MD_CTX_free(ctx);
        EVP_PKEY_CTX_free((EVP_PKEY_CTX *)0x0);
      }
      iVar4 = iVar4 + 1;
      iVar2 = OPENSSL_sk_num(psVar1);
    } while (iVar4 < iVar2);
  }
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 8) + 8) = 0;
  return 1;
}
