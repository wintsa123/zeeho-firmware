// 功能：实现 PKCS7_dataDecode：解析输入并执行相应处理流程；调用 ERR_put_error、OBJ_obj2nid、OBJ_nid2sn、EVP_get_cipherbyname、BIO_f_cipher，使用字符串 "crypto/pkcs7/pk7_doit.c"，并访问全局量 LAB_0012ce54，根据条件分支处理。
// 名称：PKCS7_dataDecode
// 地址：0x12cdf8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

BIO * PKCS7_dataDecode(PKCS7 *p7,EVP_PKEY *pkey,BIO *in_bio,X509 *pcert)

{
  int iVar1;
  BIO *bp;
  X509_NAME *b;
  int iVar2;
  ASN1_INTEGER *x;
  BIO *key;
  long lVar3;
  int iVar4;
  undefined4 *puVar5;
  BIO_METHOD *pBVar6;
  char *pcVar7;
  EVP_MD *parg;
  undefined4 uVar8;
  stack_st_X509 *psVar9;
  X509_ALGOR *pXVar10;
  PKCS7_ENVELOPE *pPVar11;
  BIO *pBVar12;
  X509_NAME *a;
  PKCS7_ENC_CONTENT *pPVar13;
  BIO *b_00;
  ASN1_INTEGER *pAVar14;
  stack_st_PKCS7_RECIP_INFO *psVar15;
  int iVar16;
  EVP_CIPHER *cipher;
  BIO *local_4c;
  ASN1_OCTET_STRING *local_48;
  X509_ALGOR *local_40;
  EVP_CIPHER_CTX *local_34;
  BIO *local_30;
  int local_2c [2];

  local_34 = (EVP_CIPHER_CTX *)0x0;
  local_30 = (BIO *)0x0;
  local_2c[0] = 0;
  if (p7 == (PKCS7 *)0x0) {
    ERR_put_error(0x21,0x70,0x8f,"crypto/pkcs7/pk7_doit.c",0x175);
    return (BIO *)0x0;
  }
  if ((p7->d).ptr == (char *)0x0) {
    ERR_put_error(0x21,0x70,0x7a,"crypto/pkcs7/pk7_doit.c",0x17a);
    return (BIO *)0x0;
  }
  iVar1 = OBJ_obj2nid(p7->type);
  p7->state = 0;
  if (iVar1 == 0x17) {
    pAVar14 = (ASN1_INTEGER *)((p7->d).sign)->md_algs;
    psVar9 = ((p7->d).sign)->cert;
    local_40 = (X509_ALGOR *)(psVar9->stack).data;
    local_48 = (ASN1_OCTET_STRING *)(psVar9->stack).sorted;
    iVar1 = OBJ_obj2nid(local_40->algorithm);
    pcVar7 = OBJ_nid2sn(iVar1);
    cipher = EVP_get_cipherbyname(pcVar7);
    if (cipher == (EVP_CIPHER *)0x0) {
      ERR_put_error(0x21,0x70,0x6f,"crypto/pkcs7/pk7_doit.c",0x1a5);
      pBVar12 = (BIO *)0x0;
      bp = (BIO *)0x0;
      b_00 = (BIO *)0x0;
      key = (BIO *)0x0;
      iVar1 = 0;
      goto LAB_0012ce54;
    }
    if (local_48 == (ASN1_OCTET_STRING *)0x0 && in_bio == (BIO *)0x0) goto LAB_0012d136;
    b_00 = (BIO *)0x0;
LAB_0012ceca:
    pBVar6 = BIO_f_cipher();
    bp = BIO_new(pBVar6);
    if (bp == (BIO *)0x0) {
      ERR_put_error(0x21,0x70,0x20,"crypto/pkcs7/pk7_doit.c",0x1d1);
      pBVar12 = (BIO *)0x0;
      key = (BIO *)0x0;
      iVar1 = 0;
      goto LAB_0012ce54;
    }
    iVar1 = 0;
    if (pcert == (X509 *)0x0) {
      iVar1 = 0;
      while( true ) {
        iVar4 = OPENSSL_sk_num(pAVar14);
        if (iVar4 <= iVar1) break;
        uVar8 = OPENSSL_sk_value(pAVar14,iVar1);
        iVar4 = FUN_0012c654(&local_30,local_2c,uVar8,pkey);
        if (iVar4 < 0) {
          pBVar12 = (BIO *)0x0;
          iVar1 = 0;
          key = (BIO *)0x0;
          goto LAB_0012ce54;
        }
        ERR_clear_error();
        iVar1 = iVar1 + 1;
      }
LAB_0012cf4a:
      local_34 = (EVP_CIPHER_CTX *)0x0;
      BIO_ctrl(bp,0x81,0,&local_34);
      iVar1 = EVP_CipherInit_ex(local_34,cipher,(ENGINE *)0x0,(uchar *)0x0,(uchar *)0x0,0);
      if ((iVar1 < 1) || (iVar1 = EVP_CIPHER_asn1_to_param(local_34,local_40->parameter), iVar1 < 0)
         ) {
        iVar1 = 0;
        key = (BIO *)0x0;
        pBVar12 = (BIO *)0x0;
        goto LAB_0012ce54;
      }
      iVar1 = EVP_CIPHER_CTX_key_length(local_34);
      key = CRYPTO_malloc(iVar1,"crypto/pkcs7/pk7_doit.c",0x209);
      pBVar12 = key;
      if (key != (BIO *)0x0) {
        iVar4 = EVP_CIPHER_CTX_rand_key(local_34,(uchar *)key);
        if (iVar4 < 1) {
          pBVar12 = (BIO *)0x0;
          goto LAB_0012ce54;
        }
        if (local_30 == (BIO *)0x0) {
          pBVar12 = local_30;
          local_30 = key;
          local_2c[0] = iVar1;
        }
        iVar4 = EVP_CIPHER_CTX_key_length(local_34);
        key = pBVar12;
        if (iVar4 != local_2c[0]) {
          iVar4 = EVP_CIPHER_CTX_set_key_length(local_34,local_2c[0]);
          if (iVar4 == 0) {
            CRYPTO_clear_free(local_30,local_2c[0],"crypto/pkcs7/pk7_doit.c",0x21c);
            key = (BIO *)0x0;
            local_30 = pBVar12;
            local_2c[0] = iVar1;
          }
        }
        pBVar12 = (BIO *)0x0;
        ERR_clear_error();
        iVar4 = EVP_CipherInit_ex(local_34,(EVP_CIPHER *)0x0,(ENGINE *)0x0,(uchar *)local_30,
                                  (uchar *)0x0,0);
        if (iVar4 < 1) goto LAB_0012ce54;
        CRYPTO_clear_free(local_30,local_2c[0],"crypto/pkcs7/pk7_doit.c",0x227);
        local_30 = (BIO *)0x0;
        CRYPTO_clear_free(key,iVar1,"crypto/pkcs7/pk7_doit.c",0x229);
        if (b_00 == (BIO *)0x0) {
          b_00 = bp;
        }
        else {
          BIO_push(b_00,bp);
        }
        goto LAB_0012d160;
      }
    }
    else {
      do {
        do {
          iVar4 = OPENSSL_sk_num(pAVar14);
          iVar16 = iVar1 + 1;
          if (iVar4 <= iVar1) {
            key = (BIO *)0x0;
            ERR_put_error(0x21,0x70,0x73,"crypto/pkcs7/pk7_doit.c",0x1e7);
            iVar1 = 0;
            pBVar12 = (BIO *)0x0;
            goto LAB_0012ce54;
          }
          iVar4 = OPENSSL_sk_value(pAVar14,iVar1);
          a = (X509_NAME *)**(undefined4 **)(iVar4 + 4);
          b = X509_get_issuer_name(pcert);
          iVar2 = X509_NAME_cmp(a,b);
          iVar1 = iVar16;
        } while (iVar2 != 0);
        x = X509_get_serialNumber(pcert);
        iVar16 = ASN1_INTEGER_cmp(x,*(ASN1_INTEGER **)(*(int *)(iVar4 + 4) + 4));
      } while (iVar16 != 0);
      iVar1 = FUN_0012c654(&local_30,local_2c,iVar4,pkey);
      if (-1 < iVar1) {
        ERR_clear_error();
        goto LAB_0012cf4a;
      }
      pBVar12 = (BIO *)0x0;
      iVar1 = 0;
    }
    key = pBVar12;
  }
  else {
    if (iVar1 == 0x18) {
      pPVar11 = (p7->d).enveloped;
      pAVar14 = pPVar11[2].version;
      psVar15 = pPVar11->recipientinfo;
      local_40 = (pPVar11[1].enc_data)->algorithm;
      local_48 = (pPVar11[1].enc_data)->enc_data;
      iVar1 = OBJ_obj2nid(local_40->algorithm);
      pcVar7 = OBJ_nid2sn(iVar1);
      cipher = EVP_get_cipherbyname(pcVar7);
      if (cipher == (EVP_CIPHER *)0x0) {
        ERR_put_error(0x21,0x70,0x6f,"crypto/pkcs7/pk7_doit.c",0x199);
        pBVar12 = (BIO *)0x0;
        bp = (BIO *)0x0;
        b_00 = (BIO *)0x0;
        key = (BIO *)0x0;
        iVar1 = 0;
        goto LAB_0012ce54;
      }
      pBVar12 = (BIO *)((uint)local_48 | (uint)in_bio);
LAB_0012d09e:
      if (pBVar12 != (BIO *)0x0) {
        b_00 = (BIO *)0x0;
        if (psVar15 != (stack_st_PKCS7_RECIP_INFO *)0x0) {
          b_00 = (BIO *)0x0;
          for (iVar1 = 0; iVar4 = OPENSSL_sk_num(psVar15), iVar1 < iVar4; iVar1 = iVar1 + 1) {
            puVar5 = (undefined4 *)OPENSSL_sk_value(psVar15,iVar1);
            pBVar6 = BIO_f_md();
            pBVar12 = BIO_new(pBVar6);
            if (pBVar12 == (BIO *)0x0) {
              ERR_put_error(0x21,0x70,0x20,"crypto/pkcs7/pk7_doit.c",0x1ba);
              iVar1 = 0;
              bp = (BIO *)0x0;
              key = (BIO *)0x0;
              goto LAB_0012ce54;
            }
            iVar4 = OBJ_obj2nid((ASN1_OBJECT *)*puVar5);
            pcVar7 = OBJ_nid2sn(iVar4);
            parg = EVP_get_digestbyname(pcVar7);
            if (parg == (EVP_MD *)0x0) {
              ERR_put_error(0x21,0x70,0x6d,"crypto/pkcs7/pk7_doit.c",0x1c1);
              iVar1 = 0;
              bp = (BIO *)0x0;
              key = (BIO *)0x0;
              goto LAB_0012ce54;
            }
            BIO_ctrl(pBVar12,0x6f,0,parg);
            if (b_00 == (BIO *)0x0) {
              b_00 = pBVar12;
            }
            else {
              BIO_push(b_00,pBVar12);
            }
          }
        }
        iVar1 = 0;
        if (cipher != (EVP_CIPHER *)0x0) goto LAB_0012ceca;
LAB_0012d160:
        local_4c = in_bio;
        if (in_bio != (BIO *)0x0) {
LAB_0012d164:
          BIO_push(b_00,local_4c);
          return b_00;
        }
        if (local_48->length < 1) {
          pBVar6 = BIO_s_mem();
          local_4c = BIO_new(pBVar6);
          if (local_4c != (BIO *)0x0) {
            BIO_ctrl(local_4c,0x82,0,(void *)0x0);
            goto LAB_0012d164;
          }
        }
        else {
          local_4c = BIO_new_mem_buf(local_48->data,(int)local_48->length);
          if (local_4c != (BIO *)0x0) goto LAB_0012d164;
        }
        pBVar12 = (BIO *)0x0;
        bp = pBVar12;
        key = pBVar12;
        goto LAB_0012ce54;
      }
LAB_0012d136:
      iVar16 = 0x1b1;
      iVar4 = 0x7a;
    }
    else {
      if (iVar1 != 0x16) {
        iVar1 = 0;
        ERR_put_error(0x21,0x70,0x70,"crypto/pkcs7/pk7_doit.c",0x1ab);
        pBVar12 = (BIO *)0x0;
        b_00 = (BIO *)0x0;
        bp = (BIO *)0x0;
        key = (BIO *)0x0;
        goto LAB_0012ce54;
      }
      pPVar13 = (p7->d).enveloped[1].enc_data;
      iVar1 = OBJ_obj2nid(pPVar13[1].content_type);
      if (iVar1 == 0x15) {
        local_48 = (ASN1_OCTET_STRING *)pPVar13[1].algorithm;
LAB_0012d10a:
        iVar1 = OBJ_obj2nid(p7->type);
        if ((iVar1 == 0x16) && (lVar3 = PKCS7_ctrl(p7,2,0,(char *)0x0), lVar3 != 0)) {
          pBVar12 = (BIO *)((uint)in_bio | (uint)local_48);
        }
        else {
          if (local_48 == (ASN1_OCTET_STRING *)0x0) goto LAB_0012d2b8;
          pBVar12 = (BIO *)((uint)in_bio | (uint)local_48);
        }
LAB_0012d124:
        pAVar14 = (ASN1_INTEGER *)0x0;
        cipher = (EVP_CIPHER *)0x0;
        local_40 = (X509_ALGOR *)0x0;
        psVar15 = (stack_st_PKCS7_RECIP_INFO *)((p7->d).data)->type;
        goto LAB_0012d09e;
      }
      iVar1 = OBJ_obj2nid(pPVar13[1].content_type);
      if (((5 < iVar1 - 0x15U) && (pXVar10 = pPVar13[1].algorithm, pXVar10 != (X509_ALGOR *)0x0)) &&
         (pXVar10->algorithm == (ASN1_OBJECT *)0x4)) {
        local_48 = (ASN1_OCTET_STRING *)pXVar10->parameter;
        goto LAB_0012d10a;
      }
      iVar1 = OBJ_obj2nid(p7->type);
      if ((iVar1 == 0x16) && (lVar3 = PKCS7_ctrl(p7,2,0,(char *)0x0), lVar3 != 0)) {
        local_48 = (ASN1_OCTET_STRING *)0x0;
        pBVar12 = in_bio;
        goto LAB_0012d124;
      }
LAB_0012d2b8:
      iVar16 = 0x18b;
      iVar4 = 0x9b;
    }
    iVar1 = 0;
    key = (BIO *)0x0;
    ERR_put_error(0x21,0x70,iVar4,"crypto/pkcs7/pk7_doit.c",iVar16);
    bp = (BIO *)0x0;
    pBVar12 = (BIO *)0x0;
    b_00 = (BIO *)0x0;
  }
LAB_0012ce54:
  CRYPTO_clear_free(local_30,local_2c[0],"crypto/pkcs7/pk7_doit.c",0x245);
  CRYPTO_clear_free(key,iVar1,"crypto/pkcs7/pk7_doit.c",0x246);
  BIO_free_all(b_00);
  BIO_free_all(pBVar12);
  BIO_free_all(bp);
  BIO_free_all((BIO *)0x0);
  return (BIO *)0x0;
}
