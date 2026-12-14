// 功能：实现 cms_EncryptedContent_init_bio：初始化、分配或创建对象并建立所需关联；调用 BIO_f_cipher、BIO_new、ERR_put_error、BIO_ctrl、OBJ_obj2nid，使用字符串 "cms_enc.c"，并访问全局量 LAB_0021a966，根据条件分支处理。
// 名称：cms_EncryptedContent_init_bio
// 地址：0x21a81c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

BIO * cms_EncryptedContent_init_bio(int param_1)

{
  bool bVar1;
  BIO_METHOD *type;
  BIO *bp;
  int iVar2;
  ASN1_OBJECT *pAVar3;
  size_t len;
  ASN1_TYPE *type_00;
  char *name;
  uchar *key;
  void *ptr;
  EVP_CIPHER *pEVar4;
  uchar *key_00;
  uchar *puVar5;
  undefined4 *puVar6;
  uchar *buf;
  int line;
  EVP_CIPHER_CTX *local_3c;
  uchar auStack_38 [20];

  puVar6 = *(undefined4 **)(param_1 + 4);
  puVar5 = *(uchar **)(param_1 + 0xc);
  type = BIO_f_cipher();
  bp = BIO_new(type);
  if (bp == (BIO *)0x0) {
    ERR_put_error(0x2e,0x78,0x41,"cms_enc.c",0x58);
    return (BIO *)0x0;
  }
  BIO_ctrl(bp,0x81,0,&local_3c);
  if (puVar5 == (uchar *)0x0) {
    iVar2 = OBJ_obj2nid((ASN1_OBJECT *)*puVar6);
    name = OBJ_nid2sn(iVar2);
    pEVar4 = EVP_get_cipherbyname(name);
    if (pEVar4 == (EVP_CIPHER *)0x0) {
      line = 0x69;
      iVar2 = 0x94;
      goto LAB_0021a966;
    }
    iVar2 = EVP_CipherInit_ex(local_3c,pEVar4,(ENGINE *)0x0,(uchar *)0x0,(uchar *)0x0,0);
    if (iVar2 < 1) goto LAB_0021a95c;
    iVar2 = EVP_CIPHER_asn1_to_param(local_3c,(ASN1_TYPE *)puVar6[1]);
    if (0 < iVar2) {
      len = EVP_CIPHER_CTX_key_length(local_3c);
      buf = (uchar *)0x0;
      goto LAB_0021a9ca;
    }
    ERR_put_error(0x2e,0x78,0x66,"cms_enc.c",0x80);
    ptr = *(void **)(param_1 + 0x10);
    if (ptr == (void *)0x0) goto LAB_0021a974;
    bVar1 = false;
  }
  else {
    pEVar4 = *(EVP_CIPHER **)(param_1 + 0xc);
    if (*(int *)(param_1 + 0x10) == 0) {
      iVar2 = EVP_CipherInit_ex(local_3c,pEVar4,(ENGINE *)0x0,(uchar *)0x0,(uchar *)0x0,1);
    }
    else {
      *(undefined4 *)(param_1 + 0xc) = 0;
      iVar2 = EVP_CipherInit_ex(local_3c,pEVar4,(ENGINE *)0x0,(uchar *)0x0,(uchar *)0x0,1);
    }
    if (iVar2 < 1) {
LAB_0021a95c:
      line = 0x70;
      iVar2 = 0x65;
LAB_0021a966:
      ERR_put_error(0x2e,0x78,iVar2,"cms_enc.c",line);
      ptr = *(void **)(param_1 + 0x10);
    }
    else {
      pEVar4 = EVP_CIPHER_CTX_cipher(local_3c);
      iVar2 = EVP_CIPHER_type(pEVar4);
      pAVar3 = OBJ_nid2obj(iVar2);
      *puVar6 = pAVar3;
      iVar2 = EVP_CIPHER_CTX_iv_length(local_3c);
      if (iVar2 < 1) {
        buf = (uchar *)0x0;
LAB_0021a88a:
        len = EVP_CIPHER_CTX_key_length(local_3c);
        key = (uchar *)0x0;
        if (*(int *)(param_1 + 0x10) != 0) goto LAB_0021a89c;
LAB_0021a9ca:
        key = CRYPTO_malloc(len,"cms_enc.c",0x86);
        if (key == (uchar *)0x0) {
          line = 0x88;
          iVar2 = 0x41;
          goto LAB_0021a966;
        }
        iVar2 = EVP_CIPHER_CTX_rand_key(local_3c,key);
        if (iVar2 < 1) {
          if (*(void **)(param_1 + 0x10) != (void *)0x0) {
            bVar1 = false;
            OPENSSL_cleanse(*(void **)(param_1 + 0x10),*(size_t *)(param_1 + 0x14));
            CRYPTO_free(*(void **)(param_1 + 0x10));
            *(undefined4 *)(param_1 + 0x10) = 0;
            goto LAB_0021aa56;
          }
        }
        else {
          if (*(int *)(param_1 + 0x10) == 0) {
            *(uchar **)(param_1 + 0x10) = key;
            *(size_t *)(param_1 + 0x14) = len;
            if (puVar5 == (uchar *)0x0) {
              ERR_clear_error();
              key = puVar5;
              goto LAB_0021a89c;
            }
            iVar2 = EVP_CipherInit_ex(local_3c,(EVP_CIPHER *)0x0,(ENGINE *)0x0,key,buf,1);
            if (iVar2 < 1) {
              key = (uchar *)0x0;
LAB_0021aa6c:
              ERR_put_error(0x2e,0x78,0x65,"cms_enc.c",0xb3);
            }
            else {
              bVar1 = false;
              key = (uchar *)0x0;
LAB_0021a8d8:
              type_00 = ASN1_TYPE_new();
              puVar6[1] = type_00;
              if (type_00 == (ASN1_TYPE *)0x0) {
                ERR_put_error(0x2e,0x78,0x41,"cms_enc.c",0xb9);
              }
              else {
                iVar2 = EVP_CIPHER_param_to_asn1(local_3c,type_00);
                if (0 < iVar2) {
                  if (((ASN1_TYPE *)puVar6[1])->type == -1) {
                    ASN1_TYPE_free((ASN1_TYPE *)puVar6[1]);
                    puVar6[1] = 0;
                  }
                  goto LAB_0021a900;
                }
                ERR_put_error(0x2e,0x78,0x66,"cms_enc.c",0xbe);
              }
            }
          }
          else {
LAB_0021a89c:
            if (*(size_t *)(param_1 + 0x14) == len) {
              key_00 = *(uchar **)(param_1 + 0x10);
LAB_0021a8b6:
              iVar2 = EVP_CipherInit_ex(local_3c,(EVP_CIPHER *)0x0,(ENGINE *)0x0,key_00,buf,
                                        (uint)(puVar5 != (uchar *)0x0));
              if (iVar2 < 1) goto LAB_0021aa6c;
              if (puVar5 != (uchar *)0x0) {
                bVar1 = true;
                goto LAB_0021a8d8;
              }
              bVar1 = true;
LAB_0021a900:
              if ((*(void **)(param_1 + 0x10) == (void *)0x0) || (!bVar1)) {
                if (key == (uchar *)0x0) {
                  return bp;
                }
                OPENSSL_cleanse(key,len);
                CRYPTO_free(key);
                return bp;
              }
              bVar1 = true;
              OPENSSL_cleanse(*(void **)(param_1 + 0x10),*(size_t *)(param_1 + 0x14));
              CRYPTO_free(*(void **)(param_1 + 0x10));
              *(undefined4 *)(param_1 + 0x10) = 0;
              if (key == (uchar *)0x0) {
                return bp;
              }
              goto LAB_0021aa56;
            }
            iVar2 = EVP_CIPHER_CTX_set_key_length(local_3c,*(size_t *)(param_1 + 0x14));
            if (0 < iVar2) {
              key_00 = *(uchar **)(param_1 + 0x10);
              goto LAB_0021a8b6;
            }
            if ((puVar5 == (uchar *)0x0) && (*(int *)(param_1 + 0x18) == 0)) {
              OPENSSL_cleanse(*(void **)(param_1 + 0x10),*(size_t *)(param_1 + 0x14));
              CRYPTO_free(*(void **)(param_1 + 0x10));
              *(uchar **)(param_1 + 0x10) = key;
              *(size_t *)(param_1 + 0x14) = len;
              ERR_clear_error();
              iVar2 = EVP_CipherInit_ex(local_3c,(EVP_CIPHER *)0x0,(ENGINE *)0x0,
                                        *(uchar **)(param_1 + 0x10),buf,0);
              if (0 < iVar2) {
                ptr = *(void **)(param_1 + 0x10);
                bVar1 = true;
                if (ptr == (void *)0x0) {
                  return bp;
                }
                goto LAB_0021a938;
              }
              key = puVar5;
              goto LAB_0021aa6c;
            }
            ERR_put_error(0x2e,0x78,0x76,"cms_enc.c",0xa3);
          }
          if (*(void **)(param_1 + 0x10) != (void *)0x0) {
            bVar1 = false;
            OPENSSL_cleanse(*(void **)(param_1 + 0x10),*(size_t *)(param_1 + 0x14));
            CRYPTO_free(*(void **)(param_1 + 0x10));
            *(undefined4 *)(param_1 + 0x10) = 0;
            if (key == (uchar *)0x0) goto LAB_0021a974;
LAB_0021aa56:
            OPENSSL_cleanse(key,len);
            CRYPTO_free(key);
            if (bVar1) {
              return bp;
            }
            goto LAB_0021a974;
          }
          if (key == (uchar *)0x0) goto LAB_0021a974;
        }
        OPENSSL_cleanse(key,len);
        CRYPTO_free(key);
        goto LAB_0021a974;
      }
      buf = auStack_38;
      iVar2 = RAND_bytes(buf,iVar2);
      if (0 < iVar2) goto LAB_0021a88a;
      ptr = *(void **)(param_1 + 0x10);
    }
    if (ptr == (void *)0x0) goto LAB_0021a974;
    bVar1 = false;
  }
LAB_0021a938:
  OPENSSL_cleanse(ptr,*(size_t *)(param_1 + 0x14));
  CRYPTO_free(*(void **)(param_1 + 0x10));
  *(undefined4 *)(param_1 + 0x10) = 0;
  if (bVar1) {
    return bp;
  }
LAB_0021a974:
  BIO_free(bp);
  return (BIO *)0x0;
}
