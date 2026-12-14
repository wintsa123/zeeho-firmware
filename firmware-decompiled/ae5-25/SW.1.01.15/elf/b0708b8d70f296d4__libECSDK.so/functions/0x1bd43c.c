// 功能：实现 PKCS7_signatureVerify：检查条件或比较数据并返回判断结果；调用 EVP_MD_CTX_init、OBJ_obj2nid、ERR_put_error、EVP_MD_CTX_cleanup、BIO_find_type，使用字符串 "pk7_doit.c"，并访问全局量 LAB_001bd4fe，根据条件分支处理。
// 名称：PKCS7_signatureVerify
// 地址：0x1bd43c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int PKCS7_signatureVerify(BIO *bio,PKCS7 *p7,PKCS7_SIGNER_INFO *si,X509 *x509)

{
  int iVar1;
  int n;
  EVP_MD *pEVar2;
  BIO *bp;
  int iVar3;
  EVP_PKEY *pkey;
  char *name;
  size_t cnt;
  _STACK *val;
  ASN1_OCTET_STRING *pAVar4;
  EVP_MD_CTX *local_8c;
  uchar *local_88;
  size_t local_84;
  EVP_MD_CTX EStack_80;
  uchar auStack_68 [68];

  EVP_MD_CTX_init(&EStack_80);
  iVar1 = OBJ_obj2nid(p7->type);
  if ((iVar1 != 0x16) && (iVar1 = OBJ_obj2nid(p7->type), iVar1 != 0x18)) {
    iVar1 = 0;
    ERR_put_error(0x21,0x71,0x72,"pk7_doit.c",0x419);
LAB_001bd4fe:
    EVP_MD_CTX_cleanup(&EStack_80);
    return iVar1;
  }
  n = OBJ_obj2nid(si->digest_alg->algorithm);
  if (bio != (BIO *)0x0) {
    do {
      bp = BIO_find_type(bio,0x208);
      if (bp == (BIO *)0x0) break;
      BIO_ctrl(bp,0x78,0,&local_8c);
      if (local_8c == (EVP_MD_CTX *)0x0) {
        ERR_put_error(0x21,0x71,0x44,"pk7_doit.c",0x429);
        EVP_MD_CTX_cleanup(&EStack_80);
        return 0;
      }
      pEVar2 = EVP_MD_CTX_md(local_8c);
      iVar1 = EVP_MD_type(pEVar2);
      if (iVar1 == n) {
LAB_001bd50c:
        iVar3 = EVP_MD_CTX_copy_ex(&EStack_80,local_8c);
        iVar1 = 0;
        if (iVar3 == 0) goto LAB_001bd4fe;
        val = &si->auth_attr->stack;
        if ((val == (_STACK *)0x0) || (iVar1 = sk_num(val), iVar1 == 0)) {
LAB_001bd528:
          pAVar4 = si->enc_digest;
          pkey = X509_get_pubkey(x509);
          if (pkey == (EVP_PKEY *)0x0) {
            iVar1 = -1;
          }
          else {
            iVar1 = EVP_VerifyFinal(&EStack_80,pAVar4->data,pAVar4->length,pkey);
            EVP_PKEY_free(pkey);
            if (iVar1 < 1) {
              iVar1 = -1;
              ERR_put_error(0x21,0x71,0x69,"pk7_doit.c",0x479);
            }
            else {
              iVar1 = 1;
            }
          }
        }
        else {
          local_88 = (uchar *)0x0;
          iVar1 = EVP_DigestFinal_ex(&EStack_80,auStack_68,&local_84);
          if (iVar1 != 0) {
            pAVar4 = PKCS7_digest_from_attributes((stack_st_X509_ATTRIBUTE *)val);
            if (pAVar4 == (ASN1_OCTET_STRING *)0x0) {
              ERR_put_error(0x21,0x71,0x6c,"pk7_doit.c",0x44a);
              iVar1 = 0;
              goto LAB_001bd4fe;
            }
            if ((pAVar4->length != local_84) ||
               (iVar1 = memcmp(pAVar4->data,auStack_68,pAVar4->length), iVar1 != 0)) {
              iVar1 = -1;
              ERR_put_error(0x21,0x71,0x65,"pk7_doit.c",0x45a);
              goto LAB_001bd4fe;
            }
            name = OBJ_nid2sn(n);
            pEVar2 = EVP_get_digestbyname(name);
            iVar1 = EVP_DigestInit_ex(&EStack_80,pEVar2,(ENGINE *)0x0);
            if (iVar1 != 0) {
              cnt = ASN1_item_i2d((ASN1_VALUE *)val,&local_88,(ASN1_ITEM *)PKCS7_ATTR_VERIFY_it);
              if ((int)cnt < 1) {
                iVar1 = -1;
                ERR_put_error(0x21,0x71,0xd,"pk7_doit.c",0x465);
                goto LAB_001bd4fe;
              }
              iVar1 = EVP_DigestUpdate(&EStack_80,local_88,cnt);
              if (iVar1 != 0) {
                CRYPTO_free(local_88);
                goto LAB_001bd528;
              }
            }
          }
          iVar1 = 0;
        }
        goto LAB_001bd4fe;
      }
      pEVar2 = EVP_MD_CTX_md(local_8c);
      iVar1 = EVP_MD_pkey_type(pEVar2);
      if (iVar1 == n) goto LAB_001bd50c;
      bio = BIO_next(bp);
    } while (bio != (BIO *)0x0);
  }
  ERR_put_error(0x21,0x71,0x6c,"pk7_doit.c",0x424);
  EVP_MD_CTX_cleanup(&EStack_80);
  return 0;
}
