// 功能：实现 CMS_SignerInfo_verify_content：检查条件或比较数据并返回判断结果；调用 EVP_MD_CTX_init、CMS_signed_get_attr_count、OBJ_nid2obj、CMS_signed_get0_data_by_OBJ、ERR_put_error，使用字符串 "cms_sd.c"，并访问全局量 LAB_002192ae，根据条件分支处理。
// 名称：CMS_SignerInfo_verify_content
// 地址：0x219240
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CMS_SignerInfo_verify_content(CMS_SignerInfo *si,BIO *chain)

{
  int iVar1;
  ASN1_OBJECT *oid;
  size_t *psVar2;
  int iVar3;
  EVP_MD *p2;
  EVP_PKEY_CTX *ctx;
  code *pcVar4;
  size_t local_7c;
  EVP_MD_CTX EStack_78;
  uchar auStack_60 [68];

  EVP_MD_CTX_init(&EStack_78);
  iVar1 = CMS_signed_get_attr_count(si);
  if (iVar1 < 0) {
    psVar2 = (size_t *)0x0;
  }
  else {
    oid = OBJ_nid2obj(0x33);
    psVar2 = CMS_signed_get0_data_by_OBJ(si,oid,-3,4);
    if (psVar2 == (size_t *)0x0) {
      iVar1 = -1;
      ERR_put_error(0x2e,0x9a,0x72,"cms_sd.c",0x33c);
      goto LAB_002192ae;
    }
  }
  iVar1 = cms_DigestAlgorithm_find_ctx(&EStack_78,chain,*(undefined4 *)(si + 8));
  if (iVar1 == 0) {
LAB_0021930c:
    EVP_MD_CTX_cleanup(&EStack_78);
    return -1;
  }
  iVar1 = EVP_DigestFinal_ex(&EStack_78,auStack_60,&local_7c);
  if (iVar1 < 1) {
    iVar1 = -1;
    ERR_put_error(0x2e,0x9a,0x93,"cms_sd.c",0x346);
    goto LAB_002192ae;
  }
  if (psVar2 != (size_t *)0x0) {
    if (*psVar2 == local_7c) {
      iVar3 = memcmp(auStack_60,(void *)psVar2[2],*psVar2);
      iVar1 = 1;
      if (iVar3 != 0) {
        ERR_put_error(0x2e,0x9a,0x9e,"cms_sd.c",0x355);
        EVP_MD_CTX_cleanup(&EStack_78);
        return 0;
      }
    }
    else {
      iVar1 = -1;
      ERR_put_error(0x2e,0x9a,0x78,"cms_sd.c",0x34f);
    }
    goto LAB_002192ae;
  }
  p2 = EVP_MD_CTX_md(&EStack_78);
  ctx = EVP_PKEY_CTX_new(*(EVP_PKEY **)(si + 0x20),(ENGINE *)0x0);
  if (ctx == (EVP_PKEY_CTX *)0x0) goto LAB_0021930c;
  iVar1 = EVP_PKEY_verify_init(ctx);
  if (iVar1 < 1) {
LAB_00219300:
    iVar1 = -1;
  }
  else {
    iVar1 = EVP_PKEY_CTX_ctrl(ctx,-1,0xf8,1,0,p2);
    if (iVar1 < 1) goto LAB_00219300;
    *(EVP_PKEY_CTX **)(si + 0x3c) = ctx;
    iVar1 = *(int *)(*(int *)(si + 0x20) + 0xc);
    if ((iVar1 == 0) || (pcVar4 = *(code **)(iVar1 + 0x58), pcVar4 == (code *)0x0)) {
LAB_00219354:
      iVar1 = EVP_PKEY_verify(ctx,(uchar *)(*(size_t **)(si + 0x14))[2],**(size_t **)(si + 0x14),
                              auStack_60,local_7c);
      if (iVar1 < 1) {
        iVar1 = 0;
        ERR_put_error(0x2e,0x9a,0x9e,"cms_sd.c",0x369);
      }
    }
    else {
      iVar1 = (*pcVar4)(*(int *)(si + 0x20),5,1,si);
      if (iVar1 == -2) {
        iVar1 = -1;
        ERR_put_error(0x2e,0xaa,0x7d,"cms_sd.c",0x100);
      }
      else {
        if (0 < iVar1) goto LAB_00219354;
        iVar1 = -1;
        ERR_put_error(0x2e,0xaa,0x6f,"cms_sd.c",0x104);
      }
    }
  }
  EVP_PKEY_CTX_free(ctx);
LAB_002192ae:
  EVP_MD_CTX_cleanup(&EStack_78);
  return iVar1;
}
