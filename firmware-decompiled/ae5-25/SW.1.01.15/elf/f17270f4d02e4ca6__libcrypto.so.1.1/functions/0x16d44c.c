// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strcmp、OBJ_txt2obj、ERR_put_error、ERR_add_error_data、X509V3_get_value_int，使用字符串 "language"，并访问全局量 LAB_0016d65c，根据条件分支处理。
// 名称：FUN_0016d44c
// 地址：0x16d44c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0016d44c(CONF_VALUE *param_1,int *param_2,ASN1_INTEGER **param_3,int *param_4)

{
  bool bVar1;
  int iVar2;
  ASN1_OBJECT *pAVar3;
  void *pvVar4;
  void *pvVar5;
  BIO *b;
  size_t __n;
  ASN1_OCTET_STRING *pAVar6;
  undefined4 *puVar7;
  int *piVar8;
  char *pcVar9;
  size_t local_828 [513];

  pcVar9 = param_1->name;
  iVar2 = strcmp(pcVar9,"language");
  if (iVar2 == 0) {
    if (*param_2 == 0) {
      pAVar3 = OBJ_txt2obj(param_1->value,0);
      *param_2 = (int)pAVar3;
      if (pAVar3 != (ASN1_OBJECT *)0x0) {
        return 1;
      }
      ERR_put_error(0x22,0x96,0x6e,"crypto/x509v3/v3_pci.c",99);
      ERR_add_error_data(6,"section:",param_1->section,",name:",param_1->name,",value:",
                         param_1->value);
    }
    else {
      ERR_put_error(0x22,0x96,0x9b,"crypto/x509v3/v3_pci.c",0x5d);
      ERR_add_error_data(6,"section:",param_1->section,",name:",param_1->name,",value:",
                         param_1->value);
    }
  }
  else {
    iVar2 = strcmp(pcVar9,"pathlen");
    if (iVar2 == 0) {
      if (*param_3 != (ASN1_INTEGER *)0x0) {
        ERR_put_error(0x22,0x96,0x9d,"crypto/x509v3/v3_pci.c",0x6a);
        ERR_add_error_data(6,"section:",param_1->section,",name:",param_1->name,",value:",
                           param_1->value);
        return 0;
      }
      iVar2 = X509V3_get_value_int(param_1,param_3);
      if (iVar2 != 0) {
        return 1;
      }
      ERR_put_error(0x22,0x96,0x9c,"crypto/x509v3/v3_pci.c",0x70);
      ERR_add_error_data(6,"section:",param_1->section,",name:",param_1->name,",value:",
                         param_1->value);
    }
    else {
      iVar2 = strcmp(pcVar9,"policy");
      if (iVar2 != 0) {
        return 1;
      }
      bVar1 = false;
      if (*param_4 == 0) {
        pAVar6 = ASN1_OCTET_STRING_new();
        *param_4 = (int)pAVar6;
        if (pAVar6 == (ASN1_OCTET_STRING *)0x0) {
          ERR_put_error(0x22,0x96,0x41,"crypto/x509v3/v3_pci.c",0x7b);
          ERR_add_error_data(6,"section:",param_1->section,",name:",param_1->name,",value:",
                             param_1->value);
          return 0;
        }
        bVar1 = true;
      }
      pcVar9 = param_1->value;
      iVar2 = strncmp(pcVar9,"hex:",4);
      if (iVar2 == 0) {
        pvVar4 = (void *)OPENSSL_hexstr2buf(pcVar9 + 4,local_828);
        if (pvVar4 == (void *)0x0) {
          ERR_add_error_data(6,"section:",param_1->section,",name:",param_1->name,",value:",
                             param_1->value);
        }
        else {
          pvVar5 = CRYPTO_realloc((void *)((int *)*param_4)[2],*(int *)*param_4 + local_828[0] + 1,
                                  "crypto/x509v3/v3_pci.c",0x8a);
          if (pvVar5 != (void *)0x0) {
            piVar8 = (int *)*param_4;
            piVar8[2] = (int)pvVar5;
            memcpy((void *)(*piVar8 + (int)pvVar5),pvVar4,local_828[0]);
            param_4 = (int *)*param_4;
            iVar2 = *param_4;
            *param_4 = iVar2 + local_828[0];
            *(undefined1 *)(param_4[2] + iVar2 + local_828[0]) = 0;
            CRYPTO_free(pvVar4);
            return 1;
          }
          CRYPTO_free(pvVar4);
          CRYPTO_free(*(void **)(*param_4 + 8));
          puVar7 = (undefined4 *)*param_4;
          puVar7[2] = 0;
          *puVar7 = 0;
          ERR_put_error(0x22,0x96,0x41,"crypto/x509v3/v3_pci.c",0x9b);
          ERR_add_error_data(6,"section:",param_1->section,",name:",param_1->name,",value:",
                             param_1->value);
        }
      }
      else {
        iVar2 = strncmp(pcVar9,"file:",5);
        if (iVar2 == 0) {
          b = BIO_new_file(pcVar9 + 5,"r");
          if (b == (BIO *)0x0) {
            ERR_put_error(0x22,0x96,0x20,"crypto/x509v3/v3_pci.c",0xa5);
            ERR_add_error_data(6,"section:",param_1->section,",name:",param_1->name,",value:",
                               param_1->value);
          }
          else {
            pvVar4 = (void *)0x0;
            do {
              while( true ) {
                __n = BIO_read(b,local_828,0x800);
                if ((int)__n < 1) break;
                pvVar4 = CRYPTO_realloc((void *)((int *)*param_4)[2],*(int *)*param_4 + __n + 1,
                                        "crypto/x509v3/v3_pci.c",0xae);
                piVar8 = (int *)*param_4;
                if (pvVar4 == (void *)0x0) {
                  CRYPTO_free((void *)piVar8[2]);
                  puVar7 = (undefined4 *)*param_4;
                  puVar7[2] = 0;
                  *puVar7 = 0;
                  ERR_put_error(0x22,0x96,0x41,"crypto/x509v3/v3_pci.c",0xb5);
                  ERR_add_error_data(6,"section:",param_1->section,",name:",param_1->name,",value:",
                                     param_1->value);
                  BIO_free_all(b);
                  goto LAB_0016d65c;
                }
                piVar8[2] = (int)pvVar4;
                memcpy((void *)(*piVar8 + (int)pvVar4),local_828,__n);
                piVar8 = (int *)*param_4;
                iVar2 = *piVar8;
                *piVar8 = iVar2 + __n;
                *(undefined1 *)(piVar8[2] + iVar2 + __n) = 0;
              }
              if (__n != 0) {
                BIO_free_all(b);
                ERR_put_error(0x22,0x96,0x20,"crypto/x509v3/v3_pci.c",0xc4);
                ERR_add_error_data(6,"section:",param_1->section,",name:",param_1->name,",value:",
                                   param_1->value);
                goto LAB_0016d65c;
              }
              iVar2 = BIO_test_flags(b,8);
            } while (iVar2 != 0);
            BIO_free_all(b);
            if (pvVar4 != (void *)0x0) {
              return 1;
            }
            ERR_put_error(0x22,0x96,0x41,"crypto/x509v3/v3_pci.c",0xe5);
            ERR_add_error_data(6,"section:",param_1->section,",name:",param_1->name,",value:",
                               param_1->value);
          }
        }
        else {
          iVar2 = strncmp(pcVar9,"text:",5);
          if (iVar2 == 0) {
            local_828[0] = strlen(pcVar9 + 5);
            pvVar4 = CRYPTO_realloc((void *)((int *)*param_4)[2],*(int *)*param_4 + local_828[0] + 1
                                    ,"crypto/x509v3/v3_pci.c",0xca);
            piVar8 = (int *)*param_4;
            if (pvVar4 != (void *)0x0) {
              pcVar9 = param_1->value;
              piVar8[2] = (int)pvVar4;
              memcpy((void *)(*piVar8 + (int)pvVar4),pcVar9 + 5,local_828[0]);
              param_4 = (int *)*param_4;
              iVar2 = *param_4;
              *param_4 = iVar2 + local_828[0];
              *(undefined1 *)(param_4[2] + iVar2 + local_828[0]) = 0;
              return 1;
            }
            CRYPTO_free((void *)piVar8[2]);
            puVar7 = (undefined4 *)*param_4;
            puVar7[2] = 0;
            *puVar7 = 0;
            ERR_put_error(0x22,0x96,0x41,"crypto/x509v3/v3_pci.c",0xda);
            ERR_add_error_data(6,"section:",param_1->section,",name:",param_1->name,",value:",
                               param_1->value);
          }
          else {
            ERR_put_error(0x22,0x96,0x98,"crypto/x509v3/v3_pci.c",0xdf);
            ERR_add_error_data(6,"section:",param_1->section,",name:",param_1->name,",value:",
                               param_1->value);
          }
        }
      }
LAB_0016d65c:
      if (bVar1) {
        ASN1_OCTET_STRING_free((ASN1_STRING *)*param_4);
        *param_4 = 0;
      }
    }
  }
  return 0;
}
