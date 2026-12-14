// 功能：实现 CMS_SignerInfo_verify_content：检查条件或比较数据并返回判断结果；调用 EVP_MD_CTX_new、ERR_put_error、CMS_signed_get_attr_count、OBJ_nid2obj、CMS_signed_get0_data_by_OBJ，使用字符串 "crypto/cms/cms_sd.c"，并访问全局量 LAB_0009f23c，根据条件分支处理。
// 名称：CMS_SignerInfo_verify_content
// 地址：0x9f1c8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int CMS_SignerInfo_verify_content(CMS_SignerInfo *si,BIO *chain)

{
  EVP_MD_CTX *ctx;
  int iVar1;
  ASN1_OBJECT *oid;
  size_t *psVar2;
  int iVar3;
  EVP_MD *p2;
  EVP_PKEY_CTX *ctx_00;
  code *pcVar4;
  size_t local_5c;
  uchar auStack_58 [64];

  ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
  if (ctx == (EVP_MD_CTX *)0x0) {
    ERR_put_error(0x2e,0x9a,0x41,"crypto/cms/cms_sd.c",0x313);
    iVar1 = -1;
    ctx_00 = (EVP_PKEY_CTX *)0x0;
    goto LAB_0009f23c;
  }
  iVar1 = CMS_signed_get_attr_count(si);
  if (iVar1 < 0) {
    psVar2 = (size_t *)0x0;
  }
  else {
    oid = OBJ_nid2obj(0x33);
    psVar2 = CMS_signed_get0_data_by_OBJ(si,oid,-3,4);
    if (psVar2 == (size_t *)0x0) {
      iVar1 = -1;
      ERR_put_error(0x2e,0x9a,0x72,"crypto/cms/cms_sd.c",0x31c);
      ctx_00 = (EVP_PKEY_CTX *)0x0;
      goto LAB_0009f23c;
    }
  }
  iVar1 = FUN_0009daf8(ctx,chain,*(undefined4 *)(si + 8));
  if (iVar1 != 0) {
    iVar1 = EVP_DigestFinal_ex(ctx,auStack_58,&local_5c);
    if (iVar1 < 1) {
      iVar3 = 0x326;
      iVar1 = 0x93;
    }
    else {
      if (psVar2 == (size_t *)0x0) {
        p2 = EVP_MD_CTX_md(ctx);
        ctx_00 = EVP_PKEY_CTX_new(*(EVP_PKEY **)(si + 0x20),(ENGINE *)0x0);
        if (ctx_00 != (EVP_PKEY_CTX *)0x0) {
          iVar1 = EVP_PKEY_verify_init(ctx_00);
          if (0 < iVar1) {
            iVar1 = EVP_PKEY_CTX_ctrl(ctx_00,-1,0xf8,1,0,p2);
            if (0 < iVar1) {
              *(EVP_PKEY_CTX **)(si + 0x28) = ctx_00;
              iVar1 = *(int *)(*(int *)(si + 0x20) + 0xc);
              if ((iVar1 != 0) && (pcVar4 = *(code **)(iVar1 + 0x5c), pcVar4 != (code *)0x0)) {
                iVar1 = (*pcVar4)(*(int *)(si + 0x20),5,1,si);
                if (iVar1 == -2) {
                  iVar1 = -1;
                  ERR_put_error(0x2e,0xaa,0x7d,"crypto/cms/cms_sd.c",0xd2);
                  goto LAB_0009f23c;
                }
                if (iVar1 < 1) {
                  iVar1 = -1;
                  ERR_put_error(0x2e,0xaa,0x6f,"crypto/cms/cms_sd.c",0xd6);
                  goto LAB_0009f23c;
                }
              }
              iVar1 = EVP_PKEY_verify(ctx_00,(uchar *)(*(size_t **)(si + 0x14))[2],
                                      **(size_t **)(si + 0x14),auStack_58,local_5c);
              if (iVar1 < 1) {
                iVar1 = 0;
                ERR_put_error(0x2e,0x9a,0x9e,"crypto/cms/cms_sd.c",0x349);
              }
              goto LAB_0009f23c;
            }
          }
          iVar1 = -1;
          goto LAB_0009f23c;
        }
        goto LAB_0009f30a;
      }
      if (*psVar2 == local_5c) {
        iVar3 = memcmp(auStack_58,(void *)psVar2[2],*psVar2);
        iVar1 = 1;
        ctx_00 = (EVP_PKEY_CTX *)0x0;
        if (iVar3 != 0) {
          ctx_00 = (EVP_PKEY_CTX *)0x0;
          ERR_put_error(0x2e,0x9a,0x9e,"crypto/cms/cms_sd.c",0x335);
          iVar1 = 0;
        }
        goto LAB_0009f23c;
      }
      iVar3 = 0x32f;
      iVar1 = 0x78;
    }
    ERR_put_error(0x2e,0x9a,iVar1,"crypto/cms/cms_sd.c",iVar3);
  }
LAB_0009f30a:
  iVar1 = -1;
  ctx_00 = (EVP_PKEY_CTX *)0x0;
LAB_0009f23c:
  EVP_PKEY_CTX_free(ctx_00);
  EVP_MD_CTX_free(ctx);
  return iVar1;
}
