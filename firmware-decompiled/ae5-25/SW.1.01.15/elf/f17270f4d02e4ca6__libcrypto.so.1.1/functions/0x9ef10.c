// 功能：实现 CMS_SignerInfo_verify：检查条件或比较数据并返回判断结果；调用 ERR_put_error、OBJ_obj2nid、OBJ_nid2sn、EVP_get_digestbyname、EVP_MD_CTX_new，使用字符串 "crypto/cms/cms_sd.c"，并访问全局量 LAB_0009efde，根据条件分支处理。
// 名称：CMS_SignerInfo_verify
// 地址：0x9ef10
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int CMS_SignerInfo_verify(CMS_SignerInfo *si)

{
  int iVar1;
  char *name;
  EVP_MD *type;
  size_t cnt;
  EVP_MD_CTX *ctx;
  code *pcVar2;
  uchar *local_1c;

  local_1c = (uchar *)0x0;
  if (*(int *)(si + 0x20) == 0) {
    ERR_put_error(0x2e,0x98,0x86,"crypto/cms/cms_sd.c",0x2c6);
    return -1;
  }
  iVar1 = OBJ_obj2nid((ASN1_OBJECT *)**(undefined4 **)(si + 8));
  name = OBJ_nid2sn(iVar1);
  type = EVP_get_digestbyname(name);
  if (type == (EVP_MD *)0x0) {
    return -1;
  }
  ctx = *(EVP_MD_CTX **)(si + 0x24);
  if (ctx == (EVP_MD_CTX *)0x0) {
    ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
    *(EVP_MD_CTX **)(si + 0x24) = ctx;
    if (ctx == (EVP_MD_CTX *)0x0) {
      ERR_put_error(0x2e,0x98,0x41,"crypto/cms/cms_sd.c",0x2ce);
      return -1;
    }
  }
  iVar1 = EVP_DigestVerifyInit
                    (ctx,(EVP_PKEY_CTX **)(si + 0x28),type,(ENGINE *)0x0,*(EVP_PKEY **)(si + 0x20));
  if (0 < iVar1) {
    iVar1 = *(int *)(*(int *)(si + 0x20) + 0xc);
    if ((iVar1 != 0) && (pcVar2 = *(code **)(iVar1 + 0x5c), pcVar2 != (code *)0x0)) {
      iVar1 = (*pcVar2)(*(int *)(si + 0x20),5,1,si);
      if (iVar1 == -2) {
        ERR_put_error(0x2e,0xaa,0x7d,"crypto/cms/cms_sd.c",0xd2);
        goto LAB_0009efde;
      }
      if (iVar1 < 1) {
        iVar1 = -1;
        ERR_put_error(0x2e,0xaa,0x6f,"crypto/cms/cms_sd.c",0xd6);
        goto LAB_0009efe2;
      }
    }
    cnt = ASN1_item_i2d(*(ASN1_VALUE **)(si + 0xc),&local_1c,(ASN1_ITEM *)&DAT_001c7168);
    if (local_1c != (uchar *)0x0) {
      iVar1 = EVP_DigestUpdate(ctx,local_1c,cnt);
      CRYPTO_free(local_1c);
      if (0 < iVar1) {
        iVar1 = EVP_DigestVerifyFinal
                          (ctx,(uchar *)(*(size_t **)(si + 0x14))[2],**(size_t **)(si + 0x14));
        if (iVar1 < 1) {
          ERR_put_error(0x2e,0x98,0x9e,"crypto/cms/cms_sd.c",0x2e5);
        }
        goto LAB_0009efe2;
      }
    }
  }
LAB_0009efde:
  iVar1 = -1;
LAB_0009efe2:
  EVP_MD_CTX_reset(ctx);
  return iVar1;
}
