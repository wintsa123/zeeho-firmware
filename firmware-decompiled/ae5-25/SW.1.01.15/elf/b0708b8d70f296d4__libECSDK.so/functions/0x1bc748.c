// 功能：实现 PKCS7_dataDecode：解析输入并执行相应处理流程；调用 ERR_put_error、OBJ_obj2nid、OBJ_nid2sn、EVP_get_cipherbyname、OPENSSL_cleanse，使用字符串 "pk7_doit.c"，并访问全局量 LAB_001bc8ca，根据条件分支处理。
// 名称：PKCS7_dataDecode
// 地址：0x1bc748
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

BIO * PKCS7_dataDecode(PKCS7 *p7,EVP_PKEY *pkey,BIO *in_bio,X509 *pcert)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  EVP_MD *parg;
  int iVar4;
  void *pvVar5;
  BIO_METHOD *pBVar6;
  long lVar7;
  size_t sVar8;
  PKCS7_ENVELOPE *pPVar9;
  stack_st_X509 *psVar10;
  X509_ALGOR *pXVar11;
  BIO *bp;
  int iVar12;
  bool bVar13;
  BIO *pBVar14;
  PKCS7_ENC_CONTENT *pPVar15;
  size_t len;
  BIO *bp_00;
  _STACK *p_Var16;
  uchar *key;
  uchar *puVar17;
  _STACK *p_Var18;
  ASN1_OCTET_STRING *local_50;
  EVP_CIPHER *local_48;
  X509_ALGOR *local_44;
  EVP_CIPHER_CTX *local_34;
  uchar *local_30;
  size_t local_2c [2];

  local_34 = (EVP_CIPHER_CTX *)0x0;
  local_30 = (uchar *)0x0;
  local_2c[0] = 0;
  if (p7 == (PKCS7 *)0x0) {
    ERR_put_error(0x21,0x70,0x8f,"pk7_doit.c",0x1b7);
    return (BIO *)0x0;
  }
  if ((p7->d).ptr == (char *)0x0) {
    ERR_put_error(0x21,0x70,0x7a,"pk7_doit.c",0x1bc);
    return (BIO *)0x0;
  }
  iVar1 = OBJ_obj2nid(p7->type);
  p7->state = 0;
  if (iVar1 == 0x17) {
    p_Var18 = &((p7->d).sign)->md_algs->stack;
    psVar10 = ((p7->d).sign)->cert;
    local_44 = (X509_ALGOR *)(psVar10->stack).data;
    local_50 = (ASN1_OCTET_STRING *)(psVar10->stack).sorted;
    iVar1 = OBJ_obj2nid(local_44->algorithm);
    pcVar3 = OBJ_nid2sn(iVar1);
    local_48 = EVP_get_cipherbyname(pcVar3);
    if (local_48 != (EVP_CIPHER *)0x0) {
      pBVar14 = (BIO *)0x0;
      if (local_50 != (ASN1_OCTET_STRING *)0x0 || in_bio != (BIO *)0x0) goto LAB_001bc8ca;
      goto LAB_001bc9cc;
    }
    iVar1 = 0x1e8;
LAB_001bca82:
    ERR_put_error(0x21,0x70,0x6f,"pk7_doit.c",iVar1);
LAB_001bc79a:
    if (local_30 == (uchar *)0x0) {
      return (BIO *)0x0;
    }
    len = 0;
    key = (uchar *)0x0;
    bp_00 = (BIO *)0x0;
    bp = (BIO *)0x0;
    pBVar14 = (BIO *)0x0;
LAB_001bc7aa:
    OPENSSL_cleanse(local_30,local_2c[0]);
    CRYPTO_free(local_30);
LAB_001bc7b6:
    if (key == (uchar *)0x0) goto LAB_001bc7ca;
  }
  else {
    if (iVar1 == 0x18) {
      pPVar9 = (p7->d).enveloped;
      p_Var18 = (_STACK *)pPVar9[2].version;
      p_Var16 = &pPVar9->recipientinfo->stack;
      local_44 = (pPVar9[1].enc_data)->algorithm;
      local_50 = (pPVar9[1].enc_data)->enc_data;
      iVar1 = OBJ_obj2nid(local_44->algorithm);
      pcVar3 = OBJ_nid2sn(iVar1);
      local_48 = EVP_get_cipherbyname(pcVar3);
      if (local_48 == (EVP_CIPHER *)0x0) {
        iVar1 = 0x1dc;
        goto LAB_001bca82;
      }
      bVar13 = in_bio == (BIO *)0x0 && local_50 == (ASN1_OCTET_STRING *)0x0;
    }
    else {
      if (iVar1 != 0x16) {
        ERR_put_error(0x21,0x70,0x70,"pk7_doit.c",0x1ed);
        goto LAB_001bc79a;
      }
      pPVar15 = (p7->d).enveloped[1].enc_data;
      iVar1 = OBJ_obj2nid(pPVar15[1].content_type);
      if (iVar1 == 0x15) {
        local_50 = (ASN1_OCTET_STRING *)pPVar15[1].algorithm;
LAB_001bc99e:
        iVar1 = OBJ_obj2nid(p7->type);
        if ((iVar1 == 0x16) && (lVar7 = PKCS7_ctrl(p7,2,0,(char *)0x0), lVar7 != 0)) {
          bVar13 = local_50 == (ASN1_OCTET_STRING *)0x0;
        }
        else {
          if (local_50 == (ASN1_OCTET_STRING *)0x0) goto LAB_001bcacc;
          bVar13 = false;
        }
      }
      else {
        iVar1 = OBJ_obj2nid(pPVar15[1].content_type);
        if (((5 < iVar1 - 0x15U) && (pXVar11 = pPVar15[1].algorithm, pXVar11 != (X509_ALGOR *)0x0))
           && (pXVar11->algorithm == (ASN1_OBJECT *)0x4)) {
          local_50 = (ASN1_OCTET_STRING *)pXVar11->parameter;
          goto LAB_001bc99e;
        }
        iVar1 = OBJ_obj2nid(p7->type);
        if ((iVar1 != 0x16) || (lVar7 = PKCS7_ctrl(p7,2,0,(char *)0x0), lVar7 == 0)) {
LAB_001bcacc:
          ERR_put_error(0x21,0x70,0x9b,"pk7_doit.c",0x1ce);
          goto LAB_001bc79a;
        }
        bVar13 = true;
        local_50 = (ASN1_OCTET_STRING *)0x0;
      }
      if (in_bio != (BIO *)0x0) {
        bVar13 = false;
      }
      p_Var18 = (_STACK *)0x0;
      local_48 = (EVP_CIPHER *)0x0;
      local_44 = (X509_ALGOR *)0x0;
      p_Var16 = &((p7->d).sign)->md_algs->stack;
    }
    if (bVar13) {
LAB_001bc9cc:
      ERR_put_error(0x21,0x70,0x7a,"pk7_doit.c",499);
      goto LAB_001bc79a;
    }
    pBVar14 = (BIO *)0x0;
    iVar1 = 0;
    if (p_Var16 == (_STACK *)0x0) {
      pBVar14 = (BIO *)0x0;
    }
    else {
      for (; iVar4 = sk_num(p_Var16), iVar1 < iVar4; iVar1 = iVar1 + 1) {
        puVar2 = sk_value(p_Var16,iVar1);
        pBVar6 = BIO_f_md();
        bp = BIO_new(pBVar6);
        if (bp == (BIO *)0x0) {
          ERR_put_error(0x21,0x70,0x20,"pk7_doit.c",0x1fc);
          len = 0;
          bp_00 = (BIO *)0x0;
          goto LAB_001bca2a;
        }
        iVar4 = OBJ_obj2nid((ASN1_OBJECT *)*puVar2);
        pcVar3 = OBJ_nid2sn(iVar4);
        parg = EVP_get_digestbyname(pcVar3);
        if (parg == (EVP_MD *)0x0) {
          ERR_put_error(0x21,0x70,0x6d,"pk7_doit.c",0x204);
          len = 0;
          bp_00 = (BIO *)0x0;
          goto LAB_001bca2a;
        }
        BIO_ctrl(bp,0x6f,0,parg);
        if (pBVar14 == (BIO *)0x0) {
          pBVar14 = bp;
        }
        else {
          BIO_push(pBVar14,bp);
        }
      }
    }
    len = 0;
    bp_00 = pBVar14;
    if (local_48 == (EVP_CIPHER *)0x0) {
LAB_001bc9f4:
      if (in_bio != (BIO *)0x0) {
LAB_001bca6e:
        BIO_push(bp_00,in_bio);
        return bp_00;
      }
      pBVar14 = bp_00;
      if (local_50->length < 1) {
        pBVar6 = BIO_s_mem();
        in_bio = BIO_new(pBVar6);
        if (in_bio != (BIO *)0x0) {
          BIO_ctrl(in_bio,0x82,0,(void *)0x0);
          goto LAB_001bca6e;
        }
        bp = (BIO *)0x0;
        bp_00 = (BIO *)0x0;
      }
      else {
        in_bio = BIO_new_mem_buf(local_50->data,local_50->length);
        if (in_bio != (BIO *)0x0) goto LAB_001bca6e;
        bp = (BIO *)0x0;
        bp_00 = (BIO *)0x0;
      }
LAB_001bca2a:
      key = (uchar *)0x0;
      if (local_30 == (uchar *)0x0) goto LAB_001bc7ca;
      goto LAB_001bc7aa;
    }
LAB_001bc8ca:
    pBVar6 = BIO_f_cipher();
    bp_00 = BIO_new(pBVar6);
    if (bp_00 == (BIO *)0x0) {
      ERR_put_error(0x21,0x70,0x20,"pk7_doit.c",0x21c);
      bp = (BIO *)0x0;
      len = 0;
      goto LAB_001bca2a;
    }
    iVar1 = 0;
    if (pcert == (X509 *)0x0) {
      iVar1 = 0;
      while( true ) {
        iVar4 = sk_num(p_Var18);
        if (iVar4 <= iVar1) break;
        pvVar5 = sk_value(p_Var18,iVar1);
        iVar4 = EVP_CIPHER_key_length(local_48);
        iVar4 = FUN_001bbff8(&local_30,local_2c,pvVar5,pkey,iVar4);
        if (iVar4 < 0) goto LAB_001bc968;
        ERR_clear_error();
        iVar1 = iVar1 + 1;
      }
    }
    else {
      do {
        iVar4 = sk_num(p_Var18);
        iVar12 = iVar1 + 1;
        if (iVar4 <= iVar1) {
          len = 0;
          ERR_put_error(0x21,0x70,0x73,"pk7_doit.c",0x233);
          bp = (BIO *)0x0;
          goto LAB_001bca2a;
        }
        pvVar5 = sk_value(p_Var18,iVar1);
        iVar4 = X509_NAME_cmp((X509_NAME *)**(undefined4 **)((int)pvVar5 + 4),
                              pcert->cert_info->issuer);
        iVar1 = iVar12;
      } while ((iVar4 != 0) ||
              (iVar4 = ASN1_STRING_cmp(pcert->cert_info->serialNumber,
                                       *(ASN1_STRING **)(*(int *)((int)pvVar5 + 4) + 4)), iVar4 != 0
              ));
      iVar1 = FUN_001bbff8(&local_30,local_2c,pvVar5,pkey,0);
      if (iVar1 < 0) {
        bp = (BIO *)0x0;
        len = 0;
        goto LAB_001bca2a;
      }
      ERR_clear_error();
    }
    bp = (BIO *)0x0;
    local_34 = (EVP_CIPHER_CTX *)0x0;
    BIO_ctrl(bp_00,0x81,0,&local_34);
    iVar1 = EVP_CipherInit_ex(local_34,local_48,(ENGINE *)0x0,(uchar *)0x0,(uchar *)0x0,0);
    if ((iVar1 < 1) || (iVar1 = EVP_CIPHER_asn1_to_param(local_34,local_44->parameter), iVar1 < 0))
    {
LAB_001bc968:
      len = 0;
      bp = (BIO *)0x0;
      goto LAB_001bca2a;
    }
    len = EVP_CIPHER_CTX_key_length(local_34);
    key = CRYPTO_malloc(len,"pk7_doit.c",0x255);
    if (key == (uchar *)0x0) {
      bp = (BIO *)0x0;
      goto LAB_001bca2a;
    }
    iVar1 = EVP_CIPHER_CTX_rand_key(local_34,key);
    if (0 < iVar1) {
      puVar17 = key;
      if (local_30 == (uchar *)0x0) {
        puVar17 = local_30;
        local_30 = key;
        local_2c[0] = len;
      }
      sVar8 = EVP_CIPHER_CTX_key_length(local_34);
      key = puVar17;
      if (sVar8 != local_2c[0]) {
        iVar1 = EVP_CIPHER_CTX_set_key_length(local_34,local_2c[0]);
        if (iVar1 == 0) {
          OPENSSL_cleanse(local_30,local_2c[0]);
          CRYPTO_free(local_30);
          key = (uchar *)0x0;
          local_30 = puVar17;
          local_2c[0] = len;
        }
      }
      bp = (BIO *)0x0;
      ERR_clear_error();
      iVar1 = EVP_CipherInit_ex(local_34,(EVP_CIPHER *)0x0,(ENGINE *)0x0,local_30,(uchar *)0x0,0);
      if (0 < iVar1) {
        if (local_30 != (uchar *)0x0) {
          OPENSSL_cleanse(local_30,local_2c[0]);
          CRYPTO_free(local_30);
          local_30 = (uchar *)0x0;
        }
        if (key != (uchar *)0x0) {
          OPENSSL_cleanse(key,len);
          CRYPTO_free(key);
        }
        if (pBVar14 != (BIO *)0x0) {
          BIO_push(pBVar14,bp_00);
          bp_00 = pBVar14;
        }
        goto LAB_001bc9f4;
      }
      if (local_30 != (uchar *)0x0) goto LAB_001bc7aa;
      bp = (BIO *)0x0;
      goto LAB_001bc7b6;
    }
    if (local_30 != (uchar *)0x0) goto LAB_001bc7aa;
    bp = (BIO *)0x0;
  }
  OPENSSL_cleanse(key,len);
  CRYPTO_free(key);
LAB_001bc7ca:
  if (pBVar14 != (BIO *)0x0) {
    BIO_free_all(pBVar14);
  }
  if (bp != (BIO *)0x0) {
    BIO_free_all(bp);
  }
  if (bp_00 != (BIO *)0x0) {
    BIO_free_all(bp_00);
  }
  return (BIO *)0x0;
}
