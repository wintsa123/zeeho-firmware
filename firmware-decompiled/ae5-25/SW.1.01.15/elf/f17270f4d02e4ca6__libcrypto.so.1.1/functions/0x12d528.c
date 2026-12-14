// 功能：实现 PKCS7_dataFinal：处理相关业务逻辑；调用 ERR_put_error、EVP_MD_CTX_new、OBJ_obj2nid、ASN1_OCTET_STRING_free、ASN1_OCTET_STRING_new，使用字符串 "crypto/pkcs7/pk7_doit.c"，并访问全局量 LAB_0012d5e2，按多分支选择处理路径。
// 名称：PKCS7_dataFinal
// 地址：0x12d528
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int PKCS7_dataFinal(PKCS7 *p7,BIO *bio)

{
  EVP_MD_CTX *out;
  int iVar1;
  ASN1_TYPE *pAVar2;
  int iVar3;
  PKCS7_SIGNER_INFO *si;
  uchar *md;
  BIO *bp;
  long lVar4;
  PKCS7_ENC_CONTENT *pPVar5;
  stack_st_PKCS7_RECIP_INFO *psVar6;
  ASN1_OCTET_STRING *local_7c;
  EVP_MD_CTX *local_70;
  uint local_6c;
  void *local_68 [17];

  if (p7 == (PKCS7 *)0x0) {
    ERR_put_error(0x21,0x80,0x8f,"crypto/pkcs7/pk7_doit.c",0x28d);
    return 0;
  }
  if ((p7->d).ptr == (char *)0x0) {
    ERR_put_error(0x21,0x80,0x7a,"crypto/pkcs7/pk7_doit.c",0x292);
    return 0;
  }
  out = (EVP_MD_CTX *)EVP_MD_CTX_new();
  if (out == (EVP_MD_CTX *)0x0) {
    ERR_put_error(0x21,0x80,0x41,"crypto/pkcs7/pk7_doit.c",0x298);
    return 0;
  }
  iVar1 = OBJ_obj2nid(p7->type);
  p7->state = 0;
  switch(iVar1) {
  case 0x15:
    local_7c = (p7->d).data;
    goto LAB_0012d5e2;
  case 0x16:
    psVar6 = (p7->d).enveloped[1].recipientinfo;
    pPVar5 = (p7->d).enveloped[1].enc_data;
    iVar1 = OBJ_obj2nid(pPVar5[1].content_type);
    if (iVar1 == 0x15) {
      local_7c = (ASN1_OCTET_STRING *)pPVar5[1].algorithm;
    }
    else {
      iVar1 = OBJ_obj2nid(pPVar5[1].content_type);
      if (iVar1 - 0x15U < 6) {
LAB_0012d882:
        local_7c = (ASN1_STRING *)0x0;
      }
      else {
        local_7c = (ASN1_OCTET_STRING *)pPVar5[1].algorithm;
        if (local_7c != (ASN1_STRING *)0x0) {
          if ((ASN1_OBJECT *)local_7c->length != (ASN1_OBJECT *)0x4) goto LAB_0012d882;
          local_7c = (ASN1_OCTET_STRING *)local_7c->type;
        }
      }
    }
    iVar1 = OBJ_obj2nid(((p7->d).sign)->contents->type);
    if ((iVar1 == 0x15) && (p7->detached != 0)) {
      ASN1_OCTET_STRING_free(local_7c);
      local_7c = (ASN1_OCTET_STRING *)0x0;
      (p7->d).enveloped[1].enc_data[1].algorithm = (X509_ALGOR *)0x0;
    }
    break;
  case 0x17:
    local_7c = (ASN1_OCTET_STRING *)(((p7->d).sign)->cert->stack).sorted;
    if (local_7c == (ASN1_OCTET_STRING *)0x0) {
      local_7c = ASN1_OCTET_STRING_new();
      if (local_7c == (ASN1_OCTET_STRING *)0x0) {
        iVar3 = 0x2b6;
LAB_0012d912:
        iVar1 = 0;
        ERR_put_error(0x21,0x80,0x41,"crypto/pkcs7/pk7_doit.c",iVar3);
        goto LAB_0012d602;
      }
      ((p7->d).enveloped)->enc_data->enc_data = local_7c;
    }
    iVar1 = OBJ_obj2nid(p7->type);
    if ((iVar1 != 0x16) || (lVar4 = PKCS7_ctrl(p7,2,0,(char *)0x0), lVar4 == 0)) goto LAB_0012d5f4;
    goto LAB_0012d600;
  case 0x18:
    psVar6 = (stack_st_PKCS7_RECIP_INFO *)((p7->d).sign)->signer_info;
    local_7c = (ASN1_OCTET_STRING *)((p7->d).sign)->contents->state;
    if (local_7c == (ASN1_OCTET_STRING *)0x0) {
      local_7c = ASN1_OCTET_STRING_new();
      if (local_7c == (ASN1_OCTET_STRING *)0x0) {
        iVar3 = 0x2aa;
        goto LAB_0012d912;
      }
      ((p7->d).enveloped[1].enc_data)->enc_data = local_7c;
    }
    break;
  case 0x19:
    pPVar5 = ((p7->d).enveloped)->enc_data;
    iVar1 = OBJ_obj2nid(pPVar5[1].content_type);
    if (iVar1 == 0x15) {
      local_7c = (ASN1_OCTET_STRING *)pPVar5[1].algorithm;
    }
    else {
      iVar1 = OBJ_obj2nid(pPVar5[1].content_type);
      if (iVar1 - 0x15U < 6) {
LAB_0012d888:
        local_7c = (ASN1_STRING *)0x0;
      }
      else {
        local_7c = (ASN1_OCTET_STRING *)pPVar5[1].algorithm;
        if (local_7c != (ASN1_STRING *)0x0) {
          if ((ASN1_OBJECT *)local_7c->length != (ASN1_OBJECT *)0x4) goto LAB_0012d888;
          local_7c = (ASN1_OCTET_STRING *)local_7c->type;
        }
      }
    }
    iVar1 = OBJ_obj2nid(((p7->d).enveloped)->enc_data[1].content_type);
    if ((iVar1 == 0x15) && (p7->detached != 0)) {
      ASN1_OCTET_STRING_free(local_7c);
      local_7c = (ASN1_OCTET_STRING *)0x0;
      ((p7->d).sign)->cert[1].stack.num = 0;
    }
    iVar1 = OBJ_obj2nid(((p7->d).digest)->md->algorithm);
    iVar1 = FUN_0012c890(&local_70,bio,iVar1);
    if (iVar1 != 0) {
      iVar1 = EVP_DigestFinal_ex(local_70,(uchar *)local_68,&local_6c);
      if ((iVar1 != 0) &&
         (iVar1 = ASN1_OCTET_STRING_set((ASN1_STRING *)((p7->d).sign)->crl,local_68,local_6c),
         iVar1 != 0)) goto LAB_0012d5e2;
    }
    goto LAB_0012d5da;
  default:
    iVar1 = 0;
    ERR_put_error(0x21,0x80,0x70,"crypto/pkcs7/pk7_doit.c",0x2d2);
    goto LAB_0012d602;
  }
  if (psVar6 != (stack_st_PKCS7_RECIP_INFO *)0x0) {
    for (iVar1 = 0; iVar3 = OPENSSL_sk_num(psVar6), iVar1 < iVar3; iVar1 = iVar1 + 1) {
      si = (PKCS7_SIGNER_INFO *)OPENSSL_sk_value(psVar6,iVar1);
      if (si->pkey != (EVP_PKEY *)0x0) {
        iVar3 = OBJ_obj2nid(si->digest_alg->algorithm);
        iVar3 = FUN_0012c890(&local_70,bio,iVar3);
        if ((iVar3 == 0) || (iVar3 = EVP_MD_CTX_copy_ex(out,local_70), iVar3 == 0))
        goto LAB_0012d5da;
        iVar3 = OPENSSL_sk_num(si->auth_attr);
        if (0 < iVar3) {
          pAVar2 = PKCS7_get_signed_attribute(si,0x34);
          if ((pAVar2 == (ASN1_TYPE *)0x0) &&
             (iVar3 = PKCS7_add0_attrib_signing_time(si,(ASN1_TIME *)0x0), iVar3 == 0)) {
            iVar3 = 0x26b;
          }
          else {
            iVar3 = EVP_DigestFinal_ex(out,(uchar *)local_68,&local_6c);
            if (iVar3 == 0) {
              ERR_put_error(0x21,0x88,6,"crypto/pkcs7/pk7_doit.c",0x272);
              iVar1 = 0;
              goto LAB_0012d602;
            }
            iVar3 = PKCS7_add1_attrib_digest(si,(uchar *)local_68,local_6c);
            if (iVar3 != 0) {
              iVar3 = PKCS7_SIGNER_INFO_sign(si);
              if (iVar3 != 0) goto LAB_0012d6d0;
              iVar1 = 0;
              goto LAB_0012d602;
            }
            iVar3 = 0x276;
          }
          iVar1 = 0;
          ERR_put_error(0x21,0x88,0x41,"crypto/pkcs7/pk7_doit.c",iVar3);
          goto LAB_0012d602;
        }
        local_68[0] = (void *)EVP_PKEY_size(si->pkey);
        md = CRYPTO_malloc((int)local_68[0],"crypto/pkcs7/pk7_doit.c",0x2f8);
        if (md == (uchar *)0x0) goto LAB_0012d5da;
        iVar3 = EVP_SignFinal(out,md,(uint *)local_68,si->pkey);
        if (iVar3 == 0) {
          CRYPTO_free(md);
          ERR_put_error(0x21,0x80,6,"crypto/pkcs7/pk7_doit.c",0x2fe);
          goto LAB_0012d5da;
        }
        ASN1_STRING_set0(si->enc_digest,md,(int)local_68[0]);
      }
LAB_0012d6d0:
    }
  }
LAB_0012d5e2:
  iVar1 = OBJ_obj2nid(p7->type);
  if ((iVar1 != 0x16) || (lVar4 = PKCS7_ctrl(p7,2,0,(char *)0x0), lVar4 == 0)) {
    if (local_7c == (ASN1_OCTET_STRING *)0x0) {
LAB_0012d5da:
      iVar1 = 0;
      goto LAB_0012d602;
    }
LAB_0012d5f4:
    if ((local_7c->flags & 0x10U) == 0) {
      bp = BIO_find_type(bio,0x401);
      if (bp == (BIO *)0x0) {
        ERR_put_error(0x21,0x80,0x6b,"crypto/pkcs7/pk7_doit.c",0x31c);
        iVar1 = 0;
        goto LAB_0012d602;
      }
      lVar4 = BIO_ctrl(bp,3,0,local_68);
      BIO_set_flags(bp,0x200);
      BIO_ctrl(bp,0x82,0,(void *)0x0);
      ASN1_STRING_set0(local_7c,local_68[0],lVar4);
    }
  }
LAB_0012d600:
  iVar1 = 1;
LAB_0012d602:
  EVP_MD_CTX_free(out);
  return iVar1;
}
