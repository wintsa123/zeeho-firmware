// 功能：实现 PEM_read_bio_ex：查询、读取或获取所需数据；调用 EVP_ENCODE_CTX_new、ERR_put_error、EVP_ENCODE_CTX_free、CRYPTO_free、BIO_s_mem，使用字符串 "crypto/pem/pem_lib.c"，并访问全局量 LAB_00126ffe，根据条件分支处理。
// 名称：PEM_read_bio_ex
// 地址：0x126d88
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
PEM_read_bio_ex(BIO *param_1,undefined4 *param_2,int *param_3,int *param_4,int *param_5,uint param_6
               )

{
  EVP_ENCODE_CTX *ctx;
  BIO_METHOD *pBVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  long len;
  void *ptr;
  uint uVar7;
  uint uVar8;
  char *__s;
  undefined4 uVar9;
  uint uVar10;
  size_t sVar11;
  bool bVar12;
  BIO *local_68;
  uint local_64;
  BIO *local_60;
  BIO *local_50;
  int local_34;
  int iStack_30;
  int *local_2c [2];

  ctx = (EVP_ENCODE_CTX *)EVP_ENCODE_CTX_new();
  if (ctx == (EVP_ENCODE_CTX *)0x0) {
    ERR_put_error(9,0x91,0x41,"crypto/pem/pem_lib.c",0x380);
    return 0;
  }
  __s = (char *)0x0;
  *param_5 = 0;
  *param_3 = 0;
  *param_2 = 0;
  *param_4 = 0;
  if ((param_6 & 6) == 6) {
    uVar9 = 0;
    ERR_put_error(9,0x91,7,"crypto/pem/pem_lib.c",0x389);
    local_68 = (BIO *)0x0;
    local_60 = (BIO *)0x0;
LAB_00126ffe:
    local_64 = param_6 & 1;
    EVP_ENCODE_CTX_free(ctx);
    if (local_64 == 0) {
LAB_00126fd4:
      CRYPTO_free(__s);
      goto LAB_0012701a;
    }
  }
  else {
    uVar8 = param_6 & 1;
    if (uVar8 == 0) {
      pBVar1 = BIO_s_mem();
      local_60 = BIO_new(pBVar1);
      local_68 = BIO_new(pBVar1);
      if (local_68 == (BIO *)0x0 || local_60 == (BIO *)0x0) goto LAB_00126fe4;
      pcVar2 = CRYPTO_malloc(0x100,"crypto/pem/pem_lib.c",0xe5);
    }
    else {
      pBVar1 = (BIO_METHOD *)BIO_s_secmem();
      local_60 = BIO_new(pBVar1);
      local_68 = BIO_new(pBVar1);
      if (local_68 == (BIO *)0x0 || local_60 == (BIO *)0x0) {
LAB_00126fe4:
        __s = (char *)0x0;
        ERR_put_error(9,0x91,0x41,"crypto/pem/pem_lib.c",0x391);
        uVar9 = 0;
        goto LAB_00126ffe;
      }
      pcVar2 = (char *)CRYPTO_secure_malloc(0x100,"crypto/pem/pem_lib.c",0xe4);
    }
    if (pcVar2 == (char *)0x0) {
      ERR_put_error(9,0x90,0x41,"crypto/pem/pem_lib.c",0x2e1);
      __s = (char *)0x0;
      uVar9 = 0;
      goto LAB_00126ffe;
    }
    do {
      do {
        uVar10 = param_6 & 0xfffffffb;
        iVar3 = BIO_gets(param_1,pcVar2,0xff);
        if (iVar3 < 1) {
          ERR_put_error(9,0x90,0x6c,"crypto/pem/pem_lib.c",0x2e9);
          if (uVar8 != 0) goto LAB_00127040;
          CRYPTO_free(pcVar2);
          __s = (char *)0x0;
          goto LAB_00126fcc;
        }
        iVar3 = FUN_001261a0(pcVar2,iVar3,uVar10);
        iVar4 = strncmp(pcVar2,"-----BEGIN ",0xb);
      } while (iVar4 != 0 || iVar3 < 6);
      iVar4 = strncmp(pcVar2 + iVar3 + -6,"-----\n",6);
    } while (iVar4 != 0);
    sVar11 = iVar3 - 0x10;
    pcVar2[iVar3 + -6] = '\0';
    if (uVar8 == 0) {
      __s = CRYPTO_malloc(sVar11,"crypto/pem/pem_lib.c",0xe5);
      if (__s != (char *)0x0) {
        memcpy(__s,pcVar2 + 0xb,sVar11);
        CRYPTO_free(pcVar2);
        pcVar2 = CRYPTO_malloc(0x100,"crypto/pem/pem_lib.c",0xe5);
        goto LAB_00126eb6;
      }
      ERR_put_error(9,0x90,0x41,"crypto/pem/pem_lib.c",0x2f8);
      CRYPTO_free(pcVar2);
LAB_00126fcc:
      uVar9 = 0;
      EVP_ENCODE_CTX_free(ctx);
      goto LAB_00126fd4;
    }
    __s = (char *)CRYPTO_secure_malloc(sVar11,"crypto/pem/pem_lib.c",0xe4);
    if (__s == (char *)0x0) {
      ERR_put_error(9,0x90,0x41,"crypto/pem/pem_lib.c",0x2f8);
LAB_00127040:
      __s = (char *)0x0;
      CRYPTO_secure_clear_free(pcVar2,0x100,"crypto/pem/pem_lib.c",0xdd);
      uVar9 = 0;
      goto LAB_00126ffe;
    }
    memcpy(__s,pcVar2 + 0xb,sVar11);
    CRYPTO_secure_clear_free(pcVar2,0x100,"crypto/pem/pem_lib.c",0xdd);
    pcVar2 = (char *)CRYPTO_secure_malloc(0x100,"crypto/pem/pem_lib.c",0xe4);
LAB_00126eb6:
    uVar9 = 0;
    if (pcVar2 == (char *)0x0) {
      ERR_put_error(9,0x8f,0x41,"crypto/pem/pem_lib.c",0x324);
      goto LAB_00126ffe;
    }
    bVar12 = false;
    iVar3 = 0;
    local_50 = local_60;
LAB_00126eec:
    sVar11 = BIO_gets(param_1,pcVar2,0xff);
    if ((int)sVar11 < 1) {
      ERR_put_error(9,0x8f,0x70,"crypto/pem/pem_lib.c",0x32c);
LAB_001271b2:
      local_64 = param_6 & 1;
      if (local_64 != 0) {
        CRYPTO_secure_clear_free(pcVar2,0x100,"crypto/pem/pem_lib.c",0xdd);
        goto LAB_00127194;
      }
      CRYPTO_free(pcVar2);
      goto LAB_00127166;
    }
    if (iVar3 == 0) {
      pvVar5 = memchr(pcVar2,0x3a,sVar11);
      if (pvVar5 == (void *)0x0) {
        iVar4 = strncmp(pcVar2,"-----END ",9);
        if (iVar4 == 0) goto LAB_00126f1a;
        uVar7 = param_6;
      }
      else {
        iVar3 = 1;
LAB_00126f1a:
        uVar7 = uVar10;
      }
      iVar4 = FUN_001261a0(pcVar2,sVar11,uVar7);
      if (*pcVar2 == '\n') {
LAB_0012711a:
        iVar3 = 2;
        local_50 = local_68;
      }
      else {
LAB_00126f30:
        iVar6 = strncmp(pcVar2,"-----END ",9);
        if (iVar6 == 0) {
          sVar11 = strlen(__s);
          iVar4 = strncmp(pcVar2 + 9,__s,sVar11);
          if ((iVar4 != 0) || (iVar4 = strncmp(pcVar2 + 9 + sVar11,"-----\n",6), iVar4 != 0)) {
            ERR_put_error(9,0x8f,0x66,"crypto/pem/pem_lib.c",0x34a);
            goto LAB_001271b2;
          }
          if (iVar3 == 0) {
            if (uVar8 == 0) {
              local_60 = local_68;
              CRYPTO_free(pcVar2);
              local_68 = local_50;
            }
            else {
              local_60 = local_68;
              CRYPTO_secure_clear_free(pcVar2,0x100,"crypto/pem/pem_lib.c",0xdd);
              local_68 = local_50;
            }
          }
          else if (uVar8 == 0) {
            CRYPTO_free(pcVar2);
          }
          else {
            CRYPTO_secure_clear_free(pcVar2,0x100,"crypto/pem/pem_lib.c",0xdd);
          }
          EVP_DecodeInit(ctx);
          BIO_ctrl(local_68,0x73,0,local_2c);
          local_34 = *local_2c[0];
          iVar3 = EVP_DecodeUpdate(ctx,(uchar *)local_2c[0][1],&local_34,(uchar *)local_2c[0][1],
                                   local_34);
          if ((iVar3 < 0) ||
             (iVar3 = EVP_DecodeFinal(ctx,(uchar *)(local_2c[0][1] + local_34),&iStack_30),
             iVar3 < 0)) {
            uVar9 = 0;
            ERR_put_error(9,0x91,100,"crypto/pem/pem_lib.c",0x3a1);
            goto LAB_00126ffe;
          }
          local_34 = local_34 + iStack_30;
          *local_2c[0] = local_34;
          uVar9 = 0;
          if (local_34 == 0) goto LAB_00126ffe;
          len = BIO_ctrl(local_60,3,0,(void *)0x0);
          if (uVar8 == 0) {
            pvVar5 = CRYPTO_malloc(len + 1,"crypto/pem/pem_lib.c",0xe5);
            *param_3 = (int)pvVar5;
            pvVar5 = CRYPTO_malloc(local_34,"crypto/pem/pem_lib.c",0xe5);
            ptr = (void *)*param_3;
            *param_4 = (int)pvVar5;
            if (pvVar5 == (void *)0x0 || ptr == (void *)0x0) {
              CRYPTO_free(ptr);
              CRYPTO_free((void *)*param_4);
              goto LAB_00126fcc;
            }
          }
          else {
            iVar3 = CRYPTO_secure_malloc(len + 1,"crypto/pem/pem_lib.c",0xe4);
            *param_3 = iVar3;
            iVar3 = CRYPTO_secure_malloc(local_34,"crypto/pem/pem_lib.c",0xe4);
            ptr = (void *)*param_3;
            *param_4 = iVar3;
            if (iVar3 == 0 || ptr == (void *)0x0) {
              CRYPTO_secure_clear_free(ptr,0,"crypto/pem/pem_lib.c",0xdd);
              uVar9 = 0;
              CRYPTO_secure_clear_free(*param_4,0,"crypto/pem/pem_lib.c",0xdd);
              EVP_ENCODE_CTX_free(ctx);
              goto LAB_0012700a;
            }
          }
          BIO_read(local_60,ptr,len);
          uVar9 = 1;
          *(undefined1 *)(*param_3 + len) = 0;
          BIO_read(local_68,(void *)*param_4,local_34);
          *param_5 = local_34;
          *param_2 = __s;
          __s = (char *)0x0;
          goto LAB_00126ffe;
        }
        if (bVar12) {
          iVar3 = 0x354;
          goto LAB_0012714a;
        }
        iVar6 = BIO_puts(local_50,pcVar2);
        if ((iVar6 < 0) || ((iVar3 == 2 && (bVar12 = iVar4 != 0x41, 0x41 < iVar4))))
        goto LAB_00127156;
      }
      goto LAB_00126eec;
    }
    iVar4 = strncmp(pcVar2,"-----END ",9);
    if (iVar4 == 0) {
      iVar4 = FUN_001261a0(pcVar2,sVar11,uVar10);
      if (*pcVar2 == '\n') {
        if (iVar3 == 2) goto LAB_00127140;
        goto LAB_0012711a;
      }
      goto LAB_00126f30;
    }
    if (iVar3 == 1) goto LAB_00126f1a;
    iVar4 = FUN_001261a0(pcVar2,sVar11,param_6);
    if (*pcVar2 != '\n') {
      iVar3 = 2;
      goto LAB_00126f30;
    }
LAB_00127140:
    iVar3 = 0x33c;
LAB_0012714a:
    ERR_put_error(9,0x8f,0x66,"crypto/pem/pem_lib.c",iVar3);
LAB_00127156:
    local_64 = param_6 & 1;
    if (local_64 == 0) {
      CRYPTO_free(pcVar2);
LAB_00127166:
      EVP_ENCODE_CTX_free(ctx);
      goto LAB_00126fd4;
    }
    CRYPTO_secure_clear_free(pcVar2,0x100,"crypto/pem/pem_lib.c",0xdd);
LAB_00127194:
    EVP_ENCODE_CTX_free(ctx);
  }
LAB_0012700a:
  CRYPTO_secure_clear_free(__s,0,"crypto/pem/pem_lib.c",0xdd);
LAB_0012701a:
  BIO_free(local_60);
  BIO_free(local_68);
  return uVar9;
}
