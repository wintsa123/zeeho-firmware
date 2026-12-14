// 功能：实现 PKCS7_dataVerify：检查条件或比较数据并返回判断结果；调用 ERR_put_error、OBJ_obj2nid、X509_find_by_issuer_and_serial、X509_STORE_CTX_init、X509_STORE_CTX_set_purpose，使用字符串 "pk7_doit.c"，并访问全局量 LAB_001bd4fe，根据条件分支处理。
// 名称：PKCS7_dataVerify
// 地址：0x1bd678
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int PKCS7_dataVerify(X509_STORE *cert_store,X509_STORE_CTX *ctx,BIO *bio,PKCS7 *p7,
                    PKCS7_SIGNER_INFO *si)

{
  int n;
  EVP_MD *pEVar1;
  BIO *bp;
  int iVar2;
  EVP_PKEY *pkey;
  char *name;
  size_t cnt;
  int iVar3;
  X509 *x509;
  _STACK *val;
  ASN1_OCTET_STRING *pAVar4;
  stack_st_X509 *sk;
  EVP_MD_CTX *pEStack_8c;
  uchar *puStack_88;
  size_t sStack_84;
  EVP_MD_CTX EStack_80;
  uchar auStack_68 [64];

  if (p7 == (PKCS7 *)0x0) {
    ERR_put_error(0x21,0x6b,0x8f,"pk7_doit.c",0x3db);
    return 0;
  }
  if ((p7->d).ptr == (char *)0x0) {
    ERR_put_error(0x21,0x6b,0x7a,"pk7_doit.c",0x3e0);
  }
  else {
    iVar3 = OBJ_obj2nid(p7->type);
    if ((iVar3 != 0x16) && (iVar3 = OBJ_obj2nid(p7->type), iVar3 != 0x18)) {
      ERR_put_error(0x21,0x6b,0x72,"pk7_doit.c",0x3e9);
      return 0;
    }
    sk = ((p7->d).sign)->cert;
    x509 = X509_find_by_issuer_and_serial
                     (sk,si->issuer_and_serial->issuer,si->issuer_and_serial->serial);
    if (x509 == (X509 *)0x0) {
      ERR_put_error(0x21,0x6b,0x6a,"pk7_doit.c",0x3f4);
      return 0;
    }
    iVar3 = X509_STORE_CTX_init(ctx,cert_store,x509,sk);
    if (iVar3 == 0) {
      ERR_put_error(0x21,0x6b,0xb,"pk7_doit.c",0x3fa);
      return 0;
    }
    X509_STORE_CTX_set_purpose(ctx,4);
    iVar3 = X509_verify_cert(ctx);
    if (0 < iVar3) {
      X509_STORE_CTX_cleanup(ctx);
      EVP_MD_CTX_init(&EStack_80);
      iVar3 = OBJ_obj2nid(p7->type);
      if ((iVar3 != 0x16) && (iVar3 = OBJ_obj2nid(p7->type), iVar3 != 0x18)) {
        iVar3 = 0;
        ERR_put_error(0x21,0x71,0x72,"pk7_doit.c",0x419);
LAB_001bd4fe:
        EVP_MD_CTX_cleanup(&EStack_80);
        return iVar3;
      }
      n = OBJ_obj2nid(si->digest_alg->algorithm);
      if (bio != (BIO *)0x0) {
        do {
          bp = BIO_find_type(bio,0x208);
          if (bp == (BIO *)0x0) break;
          BIO_ctrl(bp,0x78,0,&pEStack_8c);
          if (pEStack_8c == (EVP_MD_CTX *)0x0) {
            ERR_put_error(0x21,0x71,0x44,"pk7_doit.c",0x429);
            EVP_MD_CTX_cleanup(&EStack_80);
            return 0;
          }
          pEVar1 = EVP_MD_CTX_md(pEStack_8c);
          iVar3 = EVP_MD_type(pEVar1);
          if (iVar3 == n) {
LAB_001bd50c:
            iVar2 = EVP_MD_CTX_copy_ex(&EStack_80,pEStack_8c);
            iVar3 = 0;
            if (iVar2 == 0) goto LAB_001bd4fe;
            val = &si->auth_attr->stack;
            if ((val == (_STACK *)0x0) || (iVar3 = sk_num(val), iVar3 == 0)) {
LAB_001bd528:
              pAVar4 = si->enc_digest;
              pkey = X509_get_pubkey(x509);
              if (pkey == (EVP_PKEY *)0x0) {
                iVar3 = -1;
              }
              else {
                iVar3 = EVP_VerifyFinal(&EStack_80,pAVar4->data,pAVar4->length,pkey);
                EVP_PKEY_free(pkey);
                if (iVar3 < 1) {
                  iVar3 = -1;
                  ERR_put_error(0x21,0x71,0x69,"pk7_doit.c",0x479);
                }
                else {
                  iVar3 = 1;
                }
              }
            }
            else {
              puStack_88 = (uchar *)0x0;
              iVar3 = EVP_DigestFinal_ex(&EStack_80,auStack_68,&sStack_84);
              if (iVar3 != 0) {
                pAVar4 = PKCS7_digest_from_attributes((stack_st_X509_ATTRIBUTE *)val);
                if (pAVar4 == (ASN1_OCTET_STRING *)0x0) {
                  ERR_put_error(0x21,0x71,0x6c,"pk7_doit.c",0x44a);
                  iVar3 = 0;
                  goto LAB_001bd4fe;
                }
                if ((pAVar4->length != sStack_84) ||
                   (iVar3 = memcmp(pAVar4->data,auStack_68,pAVar4->length), iVar3 != 0)) {
                  iVar3 = -1;
                  ERR_put_error(0x21,0x71,0x65,"pk7_doit.c",0x45a);
                  goto LAB_001bd4fe;
                }
                name = OBJ_nid2sn(n);
                pEVar1 = EVP_get_digestbyname(name);
                iVar3 = EVP_DigestInit_ex(&EStack_80,pEVar1,(ENGINE *)0x0);
                if (iVar3 != 0) {
                  cnt = ASN1_item_i2d((ASN1_VALUE *)val,&puStack_88,
                                      (ASN1_ITEM *)PKCS7_ATTR_VERIFY_it);
                  if ((int)cnt < 1) {
                    iVar3 = -1;
                    ERR_put_error(0x21,0x71,0xd,"pk7_doit.c",0x465);
                    goto LAB_001bd4fe;
                  }
                  iVar3 = EVP_DigestUpdate(&EStack_80,puStack_88,cnt);
                  if (iVar3 != 0) {
                    CRYPTO_free(puStack_88);
                    goto LAB_001bd528;
                  }
                }
              }
              iVar3 = 0;
            }
            goto LAB_001bd4fe;
          }
          pEVar1 = EVP_MD_CTX_md(pEStack_8c);
          iVar3 = EVP_MD_pkey_type(pEVar1);
          if (iVar3 == n) goto LAB_001bd50c;
          bio = BIO_next(bp);
        } while (bio != (BIO *)0x0);
      }
      ERR_put_error(0x21,0x71,0x6c,"pk7_doit.c",0x424);
      EVP_MD_CTX_cleanup(&EStack_80);
      return 0;
    }
    ERR_put_error(0x21,0x6b,0xb,"pk7_doit.c",0x400);
    X509_STORE_CTX_cleanup(ctx);
  }
  return 0;
}
