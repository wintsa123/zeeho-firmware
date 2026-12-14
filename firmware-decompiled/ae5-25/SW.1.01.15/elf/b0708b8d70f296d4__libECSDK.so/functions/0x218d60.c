// 功能：实现 cms_SignedData_final：处理相关业务逻辑；调用 CMS_get0_SignerInfos、sk_num、sk_value、EVP_MD_CTX_init、ERR_put_error，使用字符串 "cms_sd.c"，并访问全局量 LAB_00218e54，根据条件分支处理。
// 名称：cms_SignedData_final
// 地址：0x218d60
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 cms_SignedData_final(CMS_ContentInfo *param_1,undefined4 param_2)

{
  _STACK *p_Var1;
  int iVar2;
  CMS_SignerInfo *si;
  uchar *puVar3;
  int iVar4;
  code *pcVar5;
  EVP_PKEY_CTX *ctx;
  void *bytes;
  size_t local_88;
  size_t local_84;
  EVP_MD_CTX EStack_80;
  uint local_68 [17];

  iVar4 = 0;
  p_Var1 = &CMS_get0_SignerInfos(param_1)->stack;
  do {
    iVar2 = sk_num(p_Var1);
    if (iVar2 <= iVar4) {
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 8) + 8) = 0;
      return 1;
    }
    si = sk_value(p_Var1,iVar4);
    EVP_MD_CTX_init(&EStack_80);
    if (*(int *)(si + 0x20) == 0) {
      ERR_put_error(0x2e,0x96,0x85,"cms_sd.c",0x249);
      return 0;
    }
    iVar2 = cms_DigestAlgorithm_find_ctx(&EStack_80,param_2,*(undefined4 *)(si + 8));
    if (iVar2 == 0) goto LAB_00218e54;
    if (*(int *)(si + 0x3c) != 0) {
      iVar2 = *(int *)(*(int *)(si + 0x20) + 0xc);
      if ((iVar2 != 0) && (pcVar5 = *(code **)(iVar2 + 0x58), pcVar5 != (code *)0x0)) {
        iVar2 = (*pcVar5)(*(int *)(si + 0x20),5,0,si);
        if (iVar2 == -2) {
          ERR_put_error(0x2e,0xaa,0x7d,"cms_sd.c",0x100);
          EVP_MD_CTX_cleanup(&EStack_80);
          return 0;
        }
        if (iVar2 < 1) {
          ERR_put_error(0x2e,0xaa,0x6f,"cms_sd.c",0x104);
          EVP_MD_CTX_cleanup(&EStack_80);
          return 0;
        }
      }
    }
    iVar2 = CMS_signed_get_attr_count(si);
    if (iVar2 < 0) {
      ctx = *(EVP_PKEY_CTX **)(si + 0x3c);
      if (ctx == (EVP_PKEY_CTX *)0x0) {
        iVar2 = EVP_PKEY_size(*(EVP_PKEY **)(si + 0x20));
        puVar3 = CRYPTO_malloc(iVar2,"cms_sd.c",0x27b);
        if (puVar3 == (uchar *)0x0) {
          ERR_put_error(0x2e,0x96,0x41,"cms_sd.c",0x27d);
LAB_00218e54:
          EVP_MD_CTX_cleanup(&EStack_80);
          return 0;
        }
        iVar2 = EVP_SignFinal(&EStack_80,puVar3,local_68,*(EVP_PKEY **)(si + 0x20));
        if (iVar2 == 0) {
          ERR_put_error(0x2e,0x96,0x8b,"cms_sd.c",0x281);
          CRYPTO_free(puVar3);
          goto LAB_00218e54;
        }
        ASN1_STRING_set0(*(ASN1_STRING **)(si + 0x14),puVar3,local_68[0]);
        goto LAB_00218f7e;
      }
      iVar2 = EVP_DigestFinal_ex(&EStack_80,(uchar *)local_68,&local_84);
      if (iVar2 == 0) {
LAB_00218dfe:
        EVP_MD_CTX_cleanup(&EStack_80);
        EVP_PKEY_CTX_free(ctx);
        return 0;
      }
      local_88 = EVP_PKEY_size(*(EVP_PKEY **)(si + 0x20));
      puVar3 = CRYPTO_malloc(local_88,"cms_sd.c",0x270);
      if (puVar3 == (uchar *)0x0) {
        ERR_put_error(0x2e,0x96,0x41,"cms_sd.c",0x272);
        goto LAB_00218dfe;
      }
      iVar2 = EVP_PKEY_sign(ctx,puVar3,&local_88,(uchar *)local_68,local_84);
      if (iVar2 < 1) goto LAB_00218dfe;
      ASN1_STRING_set0(*(ASN1_STRING **)(si + 0x14),puVar3,local_88);
      EVP_MD_CTX_cleanup(&EStack_80);
      EVP_PKEY_CTX_free(ctx);
    }
    else {
      bytes = (void *)**(undefined4 **)(*(int *)(param_1 + 4) + 8);
      iVar2 = EVP_DigestFinal_ex(&EStack_80,(uchar *)local_68,&local_84);
      if ((((iVar2 == 0) ||
           (iVar2 = CMS_signed_add1_attr_by_NID(si,0x33,4,local_68,local_84), iVar2 == 0)) ||
          (iVar2 = CMS_signed_add1_attr_by_NID(si,0x32,6,bytes,-1), iVar2 < 1)) ||
         (iVar2 = CMS_SignerInfo_sign(si), iVar2 == 0)) goto LAB_00218e54;
LAB_00218f7e:
      EVP_MD_CTX_cleanup(&EStack_80);
    }
    iVar4 = iVar4 + 1;
  } while( true );
}
