// 功能：实现 PKCS7_signatureVerify：检查条件或比较数据并返回判断结果；调用 EVP_MD_CTX_new、ERR_put_error、EVP_MD_CTX_free、OBJ_obj2nid、BIO_find_type，使用字符串 "crypto/pkcs7/pk7_doit.c"，并访问全局量 LAB_0012da68，根据条件分支处理。
// 名称：PKCS7_signatureVerify
// 地址：0x12d9b4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int PKCS7_signatureVerify(BIO *bio,PKCS7 *p7,PKCS7_SIGNER_INFO *si,X509 *x509)

{
  EVP_MD_CTX *out;
  int iVar1;
  EVP_MD *pEVar2;
  BIO *bp;
  int iVar3;
  EVP_PKEY *pkey;
  char *name;
  size_t cnt;
  int iVar4;
  ASN1_OCTET_STRING *pAVar5;
  ASN1_VALUE *val;
  EVP_MD_CTX *local_74;
  uchar *local_70;
  size_t local_6c;
  uchar auStack_68 [68];

  out = (EVP_MD_CTX *)EVP_MD_CTX_new();
  if (out == (EVP_MD_CTX *)0x0) {
    ERR_put_error(0x21,0x71,0x41,"crypto/pkcs7/pk7_doit.c",0x3b4);
    EVP_MD_CTX_free(0);
    return 0;
  }
  iVar1 = OBJ_obj2nid(p7->type);
  if ((iVar1 != 0x16) && (iVar1 = OBJ_obj2nid(p7->type), iVar1 != 0x18)) {
    ERR_put_error(0x21,0x71,0x72,"crypto/pkcs7/pk7_doit.c",0x3b9);
    EVP_MD_CTX_free(out);
    return 0;
  }
  iVar1 = OBJ_obj2nid(si->digest_alg->algorithm);
  if (bio != (BIO *)0x0) {
    while (bp = BIO_find_type(bio,0x208), bp != (BIO *)0x0) {
      BIO_ctrl(bp,0x78,0,&local_74);
      if (local_74 == (EVP_MD_CTX *)0x0) {
        ERR_put_error(0x21,0x71,0x44,"crypto/pkcs7/pk7_doit.c",0x3c9);
        EVP_MD_CTX_free(out);
        return 0;
      }
      pEVar2 = EVP_MD_CTX_md(local_74);
      iVar4 = EVP_MD_type(pEVar2);
      if (iVar4 == iVar1) {
LAB_0012da68:
        iVar3 = EVP_MD_CTX_copy_ex(out,local_74);
        iVar4 = 0;
        if (iVar3 == 0) goto LAB_0012da5a;
        val = (ASN1_VALUE *)si->auth_attr;
        if ((val == (ASN1_VALUE *)0x0) || (iVar4 = OPENSSL_sk_num(val), iVar4 == 0)) {
LAB_0012da86:
          pAVar5 = si->enc_digest;
          pkey = (EVP_PKEY *)X509_get0_pubkey(x509);
          if (pkey == (EVP_PKEY *)0x0) {
            iVar4 = -1;
          }
          else {
            iVar1 = EVP_VerifyFinal(out,pAVar5->data,pAVar5->length,pkey);
            if (iVar1 < 1) {
              iVar4 = -1;
              ERR_put_error(0x21,0x71,0x69,"crypto/pkcs7/pk7_doit.c",0x40d);
            }
            else {
              iVar4 = 1;
            }
          }
        }
        else {
          local_70 = (uchar *)0x0;
          iVar4 = EVP_DigestFinal_ex(out,auStack_68,&local_6c);
          if (iVar4 != 0) {
            pAVar5 = PKCS7_digest_from_attributes((stack_st_X509_ATTRIBUTE *)val);
            if (pAVar5 == (ASN1_OCTET_STRING *)0x0) {
              ERR_put_error(0x21,0x71,0x6c,"crypto/pkcs7/pk7_doit.c",0x3e9);
              iVar4 = 0;
              goto LAB_0012da5a;
            }
            if ((pAVar5->length != local_6c) ||
               (iVar4 = memcmp(pAVar5->data,auStack_68,pAVar5->length), iVar4 != 0)) {
              iVar4 = -1;
              ERR_put_error(0x21,0x71,0x65,"crypto/pkcs7/pk7_doit.c",0x3ef);
              goto LAB_0012da5a;
            }
            name = OBJ_nid2sn(iVar1);
            pEVar2 = EVP_get_digestbyname(name);
            iVar1 = EVP_DigestInit_ex(out,pEVar2,(ENGINE *)0x0);
            if (iVar1 != 0) {
              cnt = ASN1_item_i2d(val,&local_70,(ASN1_ITEM *)PKCS7_ATTR_VERIFY_it);
              if ((int)cnt < 1) {
                iVar4 = -1;
                ERR_put_error(0x21,0x71,0xd,"crypto/pkcs7/pk7_doit.c",0x3fa);
                goto LAB_0012da5a;
              }
              iVar1 = EVP_DigestUpdate(out,local_70,cnt);
              if (iVar1 != 0) {
                CRYPTO_free(local_70);
                goto LAB_0012da86;
              }
            }
          }
          iVar4 = 0;
        }
        goto LAB_0012da5a;
      }
      pEVar2 = EVP_MD_CTX_md(local_74);
      iVar4 = EVP_MD_pkey_type(pEVar2);
      if (iVar4 == iVar1) goto LAB_0012da68;
      bio = BIO_next(bp);
      if (bio == (BIO *)0x0) break;
    }
  }
  iVar4 = 0;
  ERR_put_error(0x21,0x71,0x6c,"crypto/pkcs7/pk7_doit.c",0x3c3);
LAB_0012da5a:
  EVP_MD_CTX_free(out);
  return iVar4;
}
