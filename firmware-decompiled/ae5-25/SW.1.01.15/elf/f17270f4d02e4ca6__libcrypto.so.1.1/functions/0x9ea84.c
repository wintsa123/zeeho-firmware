// 功能：实现 CMS_SignerInfo_sign：转换、编码或序列化数据；调用 OBJ_obj2nid、OBJ_nid2sn、EVP_get_digestbyname、CMS_signed_get_attr_by_NID、X509_gmtime_adj，使用字符串 "crypto/cms/cms_sd.c"，并访问全局量 LAB_0009eb74，根据条件分支处理。
// 名称：CMS_SignerInfo_sign
// 地址：0x9ea84
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int CMS_SignerInfo_sign(CMS_SignerInfo *si)

{
  int iVar1;
  char *name;
  EVP_MD *type;
  size_t cnt;
  ASN1_TIME *a;
  EVP_MD_CTX *ctx;
  EVP_PKEY_CTX *local_2c;
  uchar *local_28;
  size_t local_24 [2];

  ctx = *(EVP_MD_CTX **)(si + 0x24);
  local_2c = (EVP_PKEY_CTX *)0x0;
  local_28 = (uchar *)0x0;
  iVar1 = OBJ_obj2nid((ASN1_OBJECT *)**(undefined4 **)(si + 8));
  name = OBJ_nid2sn(iVar1);
  type = EVP_get_digestbyname(name);
  if (type == (EVP_MD *)0x0) {
    return 0;
  }
  iVar1 = CMS_signed_get_attr_by_NID(si,0x34,-1);
  if (iVar1 < 0) {
    a = X509_gmtime_adj((ASN1_TIME *)0x0,0);
    if ((a == (ASN1_TIME *)0x0) ||
       (iVar1 = CMS_signed_add1_attr_by_NID(si,0x34,a->type,a,-1), iVar1 < 1)) {
      ASN1_TIME_free(a);
      ERR_put_error(0x2e,0x67,0x41,"crypto/cms/cms_sd.c",0x18c);
      goto LAB_0009eb74;
    }
    ASN1_TIME_free(a);
  }
  if (*(EVP_PKEY_CTX **)(si + 0x28) == (EVP_PKEY_CTX *)0x0) {
    EVP_MD_CTX_reset(ctx);
    iVar1 = EVP_DigestSignInit(ctx,&local_2c,type,(ENGINE *)0x0,*(EVP_PKEY **)(si + 0x20));
    if (iVar1 < 1) goto LAB_0009eb74;
    *(EVP_PKEY_CTX **)(si + 0x28) = local_2c;
  }
  else {
    local_2c = *(EVP_PKEY_CTX **)(si + 0x28);
  }
  iVar1 = EVP_PKEY_CTX_ctrl(local_2c,-1,8,0xb,0,si);
  if (iVar1 < 1) {
    ERR_put_error(0x2e,0x97,0x6e,"crypto/cms/cms_sd.c",0x298);
  }
  else {
    cnt = ASN1_item_i2d(*(ASN1_VALUE **)(si + 0xc),&local_28,(ASN1_ITEM *)&DAT_001c7184);
    if ((local_28 != (uchar *)0x0) && (iVar1 = EVP_DigestUpdate(ctx,local_28,cnt), 0 < iVar1)) {
      iVar1 = EVP_DigestSignFinal(ctx,(uchar *)0x0,local_24);
      if (0 < iVar1) {
        CRYPTO_free(local_28);
        local_28 = CRYPTO_malloc(local_24[0],"crypto/cms/cms_sd.c",0x2a5);
        if ((local_28 != (uchar *)0x0) &&
           (iVar1 = EVP_DigestSignFinal(ctx,local_28,local_24), 0 < iVar1)) {
          iVar1 = EVP_PKEY_CTX_ctrl(local_2c,-1,8,0xb,1,si);
          if (0 < iVar1) {
            EVP_MD_CTX_reset(ctx);
            ASN1_STRING_set0(*(ASN1_STRING **)(si + 0x14),local_28,local_24[0]);
            return 1;
          }
          ERR_put_error(0x2e,0x97,0x6e,"crypto/cms/cms_sd.c",0x2ad);
        }
      }
    }
  }
LAB_0009eb74:
  CRYPTO_free(local_28);
  EVP_MD_CTX_reset(ctx);
  return 0;
}
