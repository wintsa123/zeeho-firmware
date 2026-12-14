// 功能：实现 PKCS7_SIGNER_INFO_sign：转换、编码或序列化数据；调用 OBJ_obj2nid、OBJ_nid2sn、EVP_get_digestbyname、EVP_MD_CTX_init、EVP_DigestSignInit，使用字符串 "pk7_doit.c"，并访问全局量 LAB_001bcdb4，根据条件分支处理。
// 名称：PKCS7_SIGNER_INFO_sign
// 地址：0x1bccb4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int PKCS7_SIGNER_INFO_sign(PKCS7_SIGNER_INFO *si)

{
  int iVar1;
  char *name;
  EVP_MD *type;
  size_t cnt;
  EVP_PKEY_CTX *local_44;
  uchar *local_40;
  size_t local_3c;
  EVP_MD_CTX EStack_38;

  local_40 = (uchar *)0x0;
  iVar1 = OBJ_obj2nid(si->digest_alg->algorithm);
  name = OBJ_nid2sn(iVar1);
  type = EVP_get_digestbyname(name);
  if (type == (EVP_MD *)0x0) {
    return 0;
  }
  EVP_MD_CTX_init(&EStack_38);
  iVar1 = EVP_DigestSignInit(&EStack_38,&local_44,type,(ENGINE *)0x0,si->pkey);
  if (0 < iVar1) {
    iVar1 = EVP_PKEY_CTX_ctrl(local_44,-1,8,5,0,si);
    if (iVar1 < 1) {
      iVar1 = 0x3aa;
LAB_001bcdb4:
      ERR_put_error(0x21,0x8b,0x98,"pk7_doit.c",iVar1);
    }
    else {
      cnt = ASN1_item_i2d((ASN1_VALUE *)si->auth_attr,&local_40,(ASN1_ITEM *)PKCS7_ATTR_SIGN_it);
      if (local_40 == (uchar *)0x0) goto LAB_001bcd00;
      iVar1 = EVP_DigestUpdate(&EStack_38,local_40,cnt);
      if (0 < iVar1) {
        CRYPTO_free(local_40);
        local_40 = (uchar *)0x0;
        iVar1 = EVP_DigestSignFinal(&EStack_38,(uchar *)0x0,&local_3c);
        if (0 < iVar1) {
          local_40 = CRYPTO_malloc(local_3c,"pk7_doit.c",0x3b8);
          if (local_40 == (uchar *)0x0) goto LAB_001bcd00;
          iVar1 = EVP_DigestSignFinal(&EStack_38,local_40,&local_3c);
          if (0 < iVar1) {
            iVar1 = EVP_PKEY_CTX_ctrl(local_44,-1,8,5,1,si);
            if (0 < iVar1) {
              EVP_MD_CTX_cleanup(&EStack_38);
              ASN1_STRING_set0(si->enc_digest,local_40,local_3c);
              return 1;
            }
            iVar1 = 0x3c0;
            goto LAB_001bcdb4;
          }
        }
      }
    }
  }
  if (local_40 != (uchar *)0x0) {
    CRYPTO_free(local_40);
  }
LAB_001bcd00:
  EVP_MD_CTX_cleanup(&EStack_38);
  return 0;
}
