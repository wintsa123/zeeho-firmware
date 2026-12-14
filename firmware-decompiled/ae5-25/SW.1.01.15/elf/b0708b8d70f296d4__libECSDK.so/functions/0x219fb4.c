// 功能：实现 CMS_RecipientInfo_decrypt：处理相关业务逻辑；调用 ERR_put_error、OBJ_obj2nid、AES_set_decrypt_key、CRYPTO_malloc、AES_unwrap_key，使用字符串 "cms_env.c"，并访问全局量 DAT_002e87f8，根据条件分支处理。
// 名称：CMS_RecipientInfo_decrypt
// 地址：0x219fb4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CMS_RecipientInfo_decrypt(CMS_ContentInfo *cms,CMS_RecipientInfo *ri)

{
  EVP_PKEY_CTX *ctx;
  int iVar1;
  uchar *puVar2;
  char *name;
  EVP_CIPHER *cipher;
  uint uVar3;
  int iVar4;
  int iVar5;
  EVP_PKEY *pkey;
  int iVar6;
  AES_KEY local_114;

  iVar4 = *(int *)ri;
  if (iVar4 == 2) {
    iVar4 = *(int *)(ri + 4);
    if (*(int *)(iVar4 + 0x10) == 0) {
      ERR_put_error(0x2e,0x87,0x82,"cms_env.c",0x2fd);
      iVar4 = 0;
    }
    else {
      iVar6 = *(int *)(*(int *)(cms + 4) + 0xc);
      iVar5 = OBJ_obj2nid((ASN1_OBJECT *)**(undefined4 **)(iVar4 + 8));
      if (iVar5 - 0x314U < 3) {
        iVar5 = *(int *)(&DAT_002e87f8 + (iVar5 - 0x314U) * 4);
      }
      else {
        iVar5 = 0;
      }
      if (*(int *)(iVar4 + 0x14) == iVar5) {
        if (**(int **)(iVar4 + 0xc) < 0x10) {
          iVar5 = 0;
          ERR_put_error(0x2e,0x87,0x75,"cms_env.c",0x30c);
        }
        else {
          iVar5 = AES_set_decrypt_key(*(uchar **)(iVar4 + 0x10),iVar5 << 3,&local_114);
          if (iVar5 == 0) {
            puVar2 = CRYPTO_malloc(**(int **)(iVar4 + 0xc) + -8,"cms_env.c",0x316);
            iVar5 = 0;
            if (puVar2 == (uchar *)0x0) {
              ERR_put_error(0x2e,0x87,0x41,"cms_env.c",0x319);
            }
            else {
              iVar4 = AES_unwrap_key(&local_114,(uchar *)0x0,puVar2,
                                     (uchar *)(*(uint **)(iVar4 + 0xc))[2],**(uint **)(iVar4 + 0xc))
              ;
              if (iVar4 < 1) {
                ERR_put_error(0x2e,0x87,0x9d,"cms_env.c",0x322);
                CRYPTO_free(puVar2);
              }
              else {
                iVar5 = 1;
                *(uchar **)(iVar6 + 0x10) = puVar2;
                *(int *)(iVar6 + 0x14) = iVar4;
              }
            }
          }
          else {
            iVar5 = 0;
            ERR_put_error(0x2e,0x87,0x73,"cms_env.c",0x312);
          }
        }
        OPENSSL_cleanse(&local_114,0xf4);
        return iVar5;
      }
      iVar4 = 0;
      ERR_put_error(0x2e,0x87,0x76,"cms_env.c",0x304);
    }
  }
  else {
    if (iVar4 == 3) {
      iVar4 = cms_RecipientInfo_pwri_crypt(cms,ri,0);
      return iVar4;
    }
    if (iVar4 == 0) {
      iVar5 = *(int *)(ri + 4);
      pkey = *(EVP_PKEY **)(iVar5 + 0x14);
      iVar6 = *(int *)(*(int *)(cms + 4) + 0xc);
      iVar4 = 0;
      if (pkey == (EVP_PKEY *)0x0) {
        ERR_put_error(0x2e,0x8c,0x85,"cms_env.c",0x1ae);
      }
      else {
        if ((*(int *)(iVar6 + 0x1c) == 0) || (*(int *)(iVar6 + 0x18) != 0)) {
          uVar3 = 0;
        }
        else {
          iVar1 = OBJ_obj2nid((ASN1_OBJECT *)**(undefined4 **)(iVar6 + 4));
          name = OBJ_nid2sn(iVar1);
          cipher = EVP_get_cipherbyname(name);
          if (cipher == (EVP_CIPHER *)0x0) {
            ERR_put_error(0x2e,0x8c,0x94,"cms_env.c",0x1b8);
            return 0;
          }
          uVar3 = EVP_CIPHER_key_length(cipher);
        }
        ctx = EVP_PKEY_CTX_new(pkey,(ENGINE *)0x0);
        *(EVP_PKEY_CTX **)(iVar5 + 0x18) = ctx;
        if (ctx != (EVP_PKEY_CTX *)0x0) {
          iVar1 = EVP_PKEY_decrypt_init(ctx);
          if ((0 < iVar1) && (iVar1 = cms_env_asn1_ctrl(ri,1), iVar1 != 0)) {
            iVar1 = EVP_PKEY_CTX_ctrl(*(EVP_PKEY_CTX **)(iVar5 + 0x18),-1,0x200,10,0,ri);
            if (iVar1 < 1) {
              ERR_put_error(0x2e,0x8c,0x6e,"cms_env.c",0x1cb);
            }
            else {
              iVar1 = EVP_PKEY_decrypt(*(EVP_PKEY_CTX **)(iVar5 + 0x18),(uchar *)0x0,
                                       local_114.rd_key,(uchar *)(*(size_t **)(iVar5 + 0xc))[2],
                                       **(size_t **)(iVar5 + 0xc));
              if (0 < iVar1) {
                puVar2 = CRYPTO_malloc(local_114.rd_key[0],"cms_env.c",0x1d4);
                if (puVar2 == (uchar *)0x0) {
                  ERR_put_error(0x2e,0x8c,0x41,"cms_env.c",0x1d7);
                }
                else {
                  iVar4 = EVP_PKEY_decrypt(*(EVP_PKEY_CTX **)(iVar5 + 0x18),puVar2,local_114.rd_key,
                                           (uchar *)(*(size_t **)(iVar5 + 0xc))[2],
                                           **(size_t **)(iVar5 + 0xc));
                  if (((iVar4 < 1) || (local_114.rd_key[0] == 0)) ||
                     (uVar3 != 0 && local_114.rd_key[0] != uVar3)) {
                    ERR_put_error(0x2e,0x8c,0x68,"cms_env.c",0x1e0);
                    if (*(EVP_PKEY_CTX **)(iVar5 + 0x18) != (EVP_PKEY_CTX *)0x0) {
                      EVP_PKEY_CTX_free(*(EVP_PKEY_CTX **)(iVar5 + 0x18));
                      *(undefined4 *)(iVar5 + 0x18) = 0;
                    }
                    CRYPTO_free(puVar2);
                    return 0;
                  }
                  if (*(void **)(iVar6 + 0x10) != (void *)0x0) {
                    OPENSSL_cleanse(*(void **)(iVar6 + 0x10),*(size_t *)(iVar6 + 0x14));
                    CRYPTO_free(*(void **)(iVar6 + 0x10));
                  }
                  *(uchar **)(iVar6 + 0x10) = puVar2;
                  iVar4 = 1;
                  *(uint *)(iVar6 + 0x14) = local_114.rd_key[0];
                }
              }
            }
          }
          if (*(EVP_PKEY_CTX **)(iVar5 + 0x18) != (EVP_PKEY_CTX *)0x0) {
            EVP_PKEY_CTX_free(*(EVP_PKEY_CTX **)(iVar5 + 0x18));
            *(undefined4 *)(iVar5 + 0x18) = 0;
          }
        }
      }
    }
    else {
      iVar4 = 0;
      ERR_put_error(0x2e,0x86,0x9b,"cms_env.c",0x343);
    }
  }
  return iVar4;
}
