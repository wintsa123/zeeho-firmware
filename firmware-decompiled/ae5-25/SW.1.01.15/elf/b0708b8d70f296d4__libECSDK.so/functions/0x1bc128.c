// 功能：实现 PKCS7_dataInit：初始化、分配或创建对象并建立所需关联；调用 ERR_put_error、OBJ_obj2nid、sk_num、BIO_f_md、BIO_new，使用字符串 "pk7_doit.c"，并访问全局量 LAB_001bc5e0，按多分支选择处理路径。
// 名称：PKCS7_dataInit
// 地址：0x1bc128
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

BIO * PKCS7_dataInit(PKCS7 *p7,BIO *bio)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  BIO_METHOD *pBVar4;
  BIO *pBVar5;
  char *pcVar6;
  EVP_MD *pEVar7;
  BIO *pBVar8;
  size_t len;
  ASN1_OBJECT *pAVar9;
  void *p2;
  EVP_PKEY *pkey;
  EVP_PKEY_CTX *ctx;
  long lVar10;
  uchar *out;
  ASN1_TYPE *type;
  PKCS7_SIGNED *pPVar11;
  stack_st_X509 *psVar12;
  X509_ALGOR *pXVar13;
  PKCS7_ENC_CONTENT *pPVar14;
  BIO *b;
  _STACK *p_Var15;
  char **ppcVar16;
  EVP_CIPHER *local_a0;
  BIO *local_9c;
  stack_st_PKCS7_RECIP_INFO *local_98;
  _STACK *local_94;
  EVP_CIPHER_CTX *local_80;
  size_t local_7c;
  uchar auStack_78 [16];
  uchar auStack_68 [68];

  if (p7 == (PKCS7 *)0x0) {
    ERR_put_error(0x21,0x69,0x8f,"pk7_doit.c",0x10c);
    return (BIO *)0x0;
  }
  if ((p7->d).ptr == (char *)0x0) {
    ERR_put_error(0x21,0x69,0x7a,"pk7_doit.c",0x11a);
    return (BIO *)0x0;
  }
  iVar1 = OBJ_obj2nid(p7->type);
  p7->state = 0;
  switch(iVar1) {
  case 0x15:
    pXVar13 = (X509_ALGOR *)0x0;
    ppcVar16 = (char **)0x0;
    p_Var15 = (_STACK *)0x0;
    local_94 = (_STACK *)0x0;
    local_a0 = (EVP_CIPHER *)0x0;
    local_98 = (stack_st_PKCS7_RECIP_INFO *)0x0;
    break;
  case 0x16:
    pPVar14 = (p7->d).enveloped[1].enc_data;
    p_Var15 = &((p7->d).enveloped)->recipientinfo->stack;
    iVar1 = OBJ_obj2nid(pPVar14[1].content_type);
    if (iVar1 == 0x15) {
      ppcVar16 = (char **)0x0;
      pXVar13 = pPVar14[1].algorithm;
      local_94 = (_STACK *)0x0;
      local_a0 = (EVP_CIPHER *)0x0;
      local_98 = (stack_st_PKCS7_RECIP_INFO *)0x0;
    }
    else {
      iVar1 = OBJ_obj2nid(pPVar14[1].content_type);
      if (((iVar1 - 0x15U < 6) || (pXVar13 = pPVar14[1].algorithm, pXVar13 == (X509_ALGOR *)0x0)) ||
         (pXVar13->algorithm != (ASN1_OBJECT *)0x4)) {
        pXVar13 = (X509_ALGOR *)0x0;
        ppcVar16 = (char **)0x0;
        local_94 = (_STACK *)0x0;
        local_a0 = (EVP_CIPHER *)0x0;
        local_98 = (stack_st_PKCS7_RECIP_INFO *)0x0;
      }
      else {
        ppcVar16 = (char **)0x0;
        pXVar13 = (X509_ALGOR *)pXVar13->parameter;
        local_94 = (_STACK *)0x0;
        local_a0 = (EVP_CIPHER *)0x0;
        local_98 = (stack_st_PKCS7_RECIP_INFO *)0x0;
      }
    }
    break;
  case 0x17:
    local_94 = &((p7->d).sign)->md_algs->stack;
    psVar12 = ((p7->d).sign)->cert;
    local_a0 = (EVP_CIPHER *)(psVar12->stack).num_alloc;
    ppcVar16 = (psVar12->stack).data;
    if (local_a0 == (EVP_CIPHER *)0x0) {
      iVar1 = 0x135;
LAB_001bc5e0:
      ERR_put_error(0x21,0x69,0x74,"pk7_doit.c",iVar1);
      return (BIO *)0x0;
    }
    pXVar13 = (X509_ALGOR *)0x0;
    p_Var15 = (_STACK *)0x0;
    local_98 = (stack_st_PKCS7_RECIP_INFO *)0x0;
    break;
  case 0x18:
    pPVar11 = (p7->d).sign;
    local_94 = (_STACK *)pPVar11[1].version;
    p_Var15 = &pPVar11->md_algs->stack;
    local_a0 = (EVP_CIPHER *)pPVar11->contents->detached;
    ppcVar16 = (char **)pPVar11->contents->length;
    if (local_a0 == (EVP_CIPHER *)0x0) {
      iVar1 = 300;
      goto LAB_001bc5e0;
    }
    pXVar13 = (X509_ALGOR *)0x0;
    local_98 = (stack_st_PKCS7_RECIP_INFO *)0x0;
    break;
  case 0x19:
    local_98 = ((p7->d).enveloped)->recipientinfo;
    pPVar14 = ((p7->d).enveloped)->enc_data;
    iVar1 = OBJ_obj2nid(pPVar14[1].content_type);
    if (iVar1 == 0x15) {
      ppcVar16 = (char **)0x0;
      pXVar13 = pPVar14[1].algorithm;
      local_94 = (_STACK *)0x0;
      p_Var15 = (_STACK *)0x0;
      local_a0 = (EVP_CIPHER *)0x0;
    }
    else {
      iVar1 = OBJ_obj2nid(pPVar14[1].content_type);
      if (((iVar1 - 0x15U < 6) || (pXVar13 = pPVar14[1].algorithm, pXVar13 == (X509_ALGOR *)0x0)) ||
         (pXVar13->algorithm != (ASN1_OBJECT *)0x4)) {
        pXVar13 = (X509_ALGOR *)0x0;
        ppcVar16 = (char **)0x0;
        local_94 = (_STACK *)0x0;
        p_Var15 = (_STACK *)0x0;
        local_a0 = (EVP_CIPHER *)0x0;
      }
      else {
        ppcVar16 = (char **)0x0;
        pXVar13 = (X509_ALGOR *)pXVar13->parameter;
        local_94 = (_STACK *)0x0;
        p_Var15 = (_STACK *)0x0;
        local_a0 = (EVP_CIPHER *)0x0;
      }
    }
    break;
  default:
    ERR_put_error(0x21,0x69,0x70,"pk7_doit.c",0x140);
    return (BIO *)0x0;
  }
  iVar1 = 0;
  b = (BIO *)0x0;
LAB_001bc176:
  do {
    iVar2 = sk_num(p_Var15);
    if (iVar2 <= iVar1) {
      if (local_98 == (stack_st_PKCS7_RECIP_INFO *)0x0) goto LAB_001bc364;
      pBVar4 = BIO_f_md();
      pBVar5 = BIO_new(pBVar4);
      if (pBVar5 == (BIO *)0x0) goto LAB_001bc2e4;
      iVar1 = OBJ_obj2nid((ASN1_OBJECT *)(local_98->stack).num);
      pcVar6 = OBJ_nid2sn(iVar1);
      pEVar7 = EVP_get_digestbyname(pcVar6);
      if (pEVar7 == (EVP_MD *)0x0) {
        ERR_put_error(0x21,0x7d,0x6d,"pk7_doit.c",0x73);
LAB_001bc556:
        BIO_free(pBVar5);
        goto joined_r0x001bc2f2;
      }
      BIO_ctrl(pBVar5,0x6f,0,pEVar7);
      if (b == (BIO *)0x0) {
        b = pBVar5;
      }
      else {
        pBVar8 = BIO_push(b,pBVar5);
        if (pBVar8 == (BIO *)0x0) {
          ERR_put_error(0x21,0x7d,0x20,"pk7_doit.c",0x7b);
          goto LAB_001bc556;
        }
      }
LAB_001bc364:
      if (local_a0 == (EVP_CIPHER *)0x0) goto LAB_001bc41c;
      pBVar4 = BIO_f_cipher();
      pBVar5 = BIO_new(pBVar4);
      if (pBVar5 == (BIO *)0x0) {
        ERR_put_error(0x21,0x69,0x20,"pk7_doit.c",0x152);
        if (b == (BIO *)0x0) {
          return (BIO *)0x0;
        }
        BIO_free_all(b);
        return (BIO *)0x0;
      }
      BIO_ctrl(pBVar5,0x81,0,&local_80);
      len = EVP_CIPHER_key_length(local_a0);
      iVar1 = EVP_CIPHER_iv_length(local_a0);
      iVar2 = EVP_CIPHER_type(local_a0);
      pAVar9 = OBJ_nid2obj(iVar2);
      *ppcVar16 = (char *)pAVar9;
      if (((0 < iVar1) && (iVar2 = RAND_bytes(auStack_78,iVar1), iVar2 < 1)) ||
         (iVar2 = EVP_CipherInit_ex(local_80,local_a0,(ENGINE *)0x0,(uchar *)0x0,(uchar *)0x0,1),
         iVar2 < 1)) goto LAB_001bc3cc;
      iVar2 = EVP_CIPHER_CTX_rand_key(local_80,auStack_68);
      if ((iVar2 < 1) ||
         (iVar2 = EVP_CipherInit_ex(local_80,(EVP_CIPHER *)0x0,(ENGINE *)0x0,auStack_68,auStack_78,1
                                   ), iVar2 < 1)) goto LAB_001bc3cc;
      if (0 < iVar1) {
        type = (ASN1_TYPE *)ppcVar16[1];
        if (type == (ASN1_TYPE *)0x0) {
          type = ASN1_TYPE_new();
          ppcVar16[1] = (char *)type;
          if (type == (ASN1_TYPE *)0x0) goto LAB_001bc3cc;
        }
        iVar1 = EVP_CIPHER_param_to_asn1(local_80,type);
        if (iVar1 < 0) goto LAB_001bc3cc;
      }
      iVar1 = 0;
      goto LAB_001bc4b8;
    }
    puVar3 = sk_value(p_Var15,iVar1);
    pBVar4 = BIO_f_md();
    pBVar5 = BIO_new(pBVar4);
    if (pBVar5 == (BIO *)0x0) {
LAB_001bc2e4:
      ERR_put_error(0x21,0x7d,0x20,"pk7_doit.c",0x6d);
      goto joined_r0x001bc2f2;
    }
    iVar2 = OBJ_obj2nid((ASN1_OBJECT *)*puVar3);
    pcVar6 = OBJ_nid2sn(iVar2);
    pEVar7 = EVP_get_digestbyname(pcVar6);
    if (pEVar7 == (EVP_MD *)0x0) {
      ERR_put_error(0x21,0x7d,0x6d,"pk7_doit.c",0x73);
      goto LAB_001bc1e8;
    }
    BIO_ctrl(pBVar5,0x6f,0,pEVar7);
    if (b == (BIO *)0x0) {
      iVar1 = iVar1 + 1;
      b = pBVar5;
      goto LAB_001bc176;
    }
    pBVar8 = BIO_push(b,pBVar5);
    iVar1 = iVar1 + 1;
  } while (pBVar8 != (BIO *)0x0);
  ERR_put_error(0x21,0x7d,0x20,"pk7_doit.c",0x7b);
LAB_001bc1e8:
  BIO_free(pBVar5);
joined_r0x001bc2f2:
  if (b == (BIO *)0x0) {
    return (BIO *)0x0;
  }
  BIO_free_all(b);
  return (BIO *)0x0;
LAB_001bc4b8:
  iVar2 = sk_num(local_94);
  if (iVar2 <= iVar1) goto LAB_001bc3fc;
  p2 = sk_value(local_94,iVar1);
  pkey = X509_get_pubkey(*(X509 **)((int)p2 + 0x10));
  if ((pkey == (EVP_PKEY *)0x0) ||
     (ctx = EVP_PKEY_CTX_new(pkey,(ENGINE *)0x0), ctx == (EVP_PKEY_CTX *)0x0)) goto LAB_001bc3cc;
  iVar2 = EVP_PKEY_encrypt_init(ctx);
  if (iVar2 < 1) {
LAB_001bc4fc:
    EVP_PKEY_free(pkey);
    EVP_PKEY_CTX_free(ctx);
    goto LAB_001bc3cc;
  }
  iVar2 = EVP_PKEY_CTX_ctrl(ctx,-1,0x100,3,0,p2);
  if (iVar2 < 1) {
    iVar2 = 0xa0;
    iVar1 = 0x98;
LAB_001bc6da:
    ERR_put_error(0x21,0x84,iVar1,"pk7_doit.c",iVar2);
    EVP_PKEY_free(pkey);
    EVP_PKEY_CTX_free(ctx);
LAB_001bc3cc:
    if (b != (BIO *)0x0) {
      BIO_free_all(b);
    }
    BIO_free_all(pBVar5);
    return (BIO *)0x0;
  }
  iVar2 = EVP_PKEY_encrypt(ctx,(uchar *)0x0,&local_7c,auStack_68,len);
  if (iVar2 < 1) goto LAB_001bc4fc;
  out = CRYPTO_malloc(local_7c,"pk7_doit.c",0xa7);
  if (out == (uchar *)0x0) {
    iVar2 = 0xaa;
    iVar1 = 0x41;
    goto LAB_001bc6da;
  }
  iVar1 = iVar1 + 1;
  iVar2 = EVP_PKEY_encrypt(ctx,out,&local_7c,auStack_68,len);
  if (iVar2 < 1) {
    EVP_PKEY_free(pkey);
    EVP_PKEY_CTX_free(ctx);
    CRYPTO_free(out);
    goto LAB_001bc3cc;
  }
  ASN1_STRING_set0(*(ASN1_STRING **)((int)p2 + 0xc),out,local_7c);
  EVP_PKEY_free(pkey);
  EVP_PKEY_CTX_free(ctx);
  goto LAB_001bc4b8;
LAB_001bc3fc:
  OPENSSL_cleanse(auStack_68,len);
  if (b != (BIO *)0x0) {
    BIO_push(b,pBVar5);
    pBVar5 = b;
  }
  b = pBVar5;
LAB_001bc41c:
  local_9c = bio;
  if (bio == (BIO *)0x0) {
    iVar1 = OBJ_obj2nid(p7->type);
    if ((iVar1 != 0x16) || (lVar10 = PKCS7_ctrl(p7,2,0,(char *)0x0), lVar10 == 0)) {
      if ((pXVar13 == (X509_ALGOR *)0x0) || ((int)pXVar13->algorithm < 1)) {
        pBVar4 = BIO_s_mem();
        local_9c = BIO_new(pBVar4);
        if (local_9c != (BIO *)0x0) {
          BIO_ctrl(local_9c,0x82,0,(void *)0x0);
          goto LAB_001bc422;
        }
      }
      else {
        local_9c = BIO_new_mem_buf(pXVar13[1].algorithm,(int)pXVar13->algorithm);
        if (local_9c != (BIO *)0x0) goto LAB_001bc422;
      }
      goto joined_r0x001bc2f2;
    }
    pBVar4 = BIO_s_null();
    local_9c = BIO_new(pBVar4);
    if (local_9c == (BIO *)0x0) goto joined_r0x001bc2f2;
  }
LAB_001bc422:
  if (b != (BIO *)0x0) {
    BIO_push(b,local_9c);
    local_9c = b;
  }
  return local_9c;
}
