// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR_put_error、strcmp、EVP_PKEY_CTX_ctrl、strtol、BN_asc2bn，使用字符串 "rsa_pmeth.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_00206c24
// 地址：0x206c24
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_00206c24(EVP_PKEY_CTX *param_1,char *param_2,char *param_3)

{
  int iVar1;
  BIGNUM *pBVar2;
  uchar *p2;
  long lVar3;
  EVP_MD *pEVar4;
  int iVar5;
  BIGNUM *local_1c;

  if (param_3 == (char *)0x0) {
    ERR_put_error(4,0x90,0x93,"rsa_pmeth.c",0x27c);
    return 0;
  }
  iVar1 = strcmp(param_2,"rsa_padding_mode");
  if (iVar1 == 0) {
    iVar1 = strcmp(param_3,"pkcs1");
    if (iVar1 == 0) {
      iVar1 = 1;
    }
    else {
      iVar1 = strcmp(param_3,"sslv23");
      if (iVar1 == 0) {
        iVar1 = 2;
      }
      else {
        iVar1 = strcmp(param_3,"none");
        if (iVar1 == 0) {
          iVar1 = 3;
        }
        else {
          iVar1 = strcmp(param_3,"oeap");
          if ((iVar1 == 0) || (iVar1 = strcmp(param_3,"oaep"), iVar1 == 0)) {
            iVar1 = 4;
          }
          else {
            iVar1 = strcmp(param_3,"x931");
            if (iVar1 == 0) {
              iVar1 = 5;
            }
            else if ((((*param_3 != 'p') || (param_3[1] != 's')) || (param_3[2] != 's')) ||
                    (iVar1 = 6, param_3[3] != '\0')) {
              ERR_put_error(4,0x90,0x76,"rsa_pmeth.c",0x290);
              return -2;
            }
          }
        }
      }
    }
    iVar1 = EVP_PKEY_CTX_ctrl(param_1,6,-1,0x1001,iVar1,(void *)0x0);
  }
  else {
    iVar1 = strcmp(param_2,"rsa_pss_saltlen");
    if (iVar1 == 0) {
      lVar3 = strtol(param_3,(char **)0x0,10);
      iVar1 = EVP_PKEY_CTX_ctrl(param_1,6,0x18,0x1002,lVar3,(void *)0x0);
      return iVar1;
    }
    iVar1 = strcmp(param_2,"rsa_keygen_bits");
    if (iVar1 == 0) {
      lVar3 = strtol(param_3,(char **)0x0,10);
      iVar1 = EVP_PKEY_CTX_ctrl(param_1,6,4,0x1003,lVar3,(void *)0x0);
    }
    else {
      pBVar2 = (BIGNUM *)strcmp(param_2,"rsa_keygen_pubexp");
      if (pBVar2 == (BIGNUM *)0x0) {
        local_1c = pBVar2;
        iVar5 = BN_asc2bn(&local_1c,param_3);
        iVar1 = 0;
        if ((iVar5 != 0) && (iVar1 = EVP_PKEY_CTX_ctrl(param_1,6,4,0x1004,0,local_1c), iVar1 < 1)) {
          BN_free(local_1c);
        }
      }
      else {
        iVar1 = strcmp(param_2,"rsa_mgf1_md");
        if (iVar1 == 0) {
          pEVar4 = EVP_get_digestbyname(param_3);
          if (pEVar4 != (EVP_MD *)0x0) {
            iVar1 = EVP_PKEY_CTX_ctrl(param_1,6,0x3f8,0x1005,0,pEVar4);
            return iVar1;
          }
          iVar5 = 0x2b0;
        }
        else {
          iVar1 = strcmp(param_2,"rsa_oaep_md");
          if (iVar1 != 0) {
            iVar1 = strcmp(param_2,"rsa_oaep_label");
            if (iVar1 != 0) {
              return -2;
            }
            p2 = string_to_hex(param_3,(long *)&local_1c);
            if (p2 == (uchar *)0x0) {
              return 0;
            }
            iVar1 = EVP_PKEY_CTX_ctrl(param_1,6,0x300,0x100a,(int)local_1c,p2);
            if (iVar1 < 1) {
              CRYPTO_free(p2);
              return iVar1;
            }
            return iVar1;
          }
          pEVar4 = EVP_get_digestbyname(param_3);
          if (pEVar4 != (EVP_MD *)0x0) {
            iVar1 = EVP_PKEY_CTX_ctrl(param_1,6,0x300,0x1009,0,pEVar4);
            return iVar1;
          }
          iVar5 = 0x2b9;
        }
        iVar1 = 0;
        ERR_put_error(4,0x90,0xa0,"rsa_pmeth.c",iVar5);
      }
    }
  }
  return iVar1;
}
