// 功能：实现 mbedtls_x509_crt_info：处理相关业务逻辑；调用 snprintf、mbedtls_x509_serial_gets、mbedtls_x509_dn_gets、mbedtls_x509_sig_alg_gets、mbedtls_pk_get_name，使用字符串 " Certificate is uninitialised! "，并访问全局量 DAT_0003ffde，根据条件分支处理。
// 名称：mbedtls_x509_crt_info
// 地址：0x2cc38
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

uint mbedtls_x509_crt_info(char *param_1,size_t param_2,char *param_3,int param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  size_t sVar8;
  uint uVar9;
  char *param0;
  undefined *puVar10;
  char *local_40;
  char acStack_3c [24];

  if (param_4 == 0) {
    uVar1 = snprintf(param_1,param_2,"\nCertificate is uninitialised!\n");
    if ((-1 < (int)uVar1) && (uVar1 < param_2)) {
      return uVar1;
    }
  }
  else {
    uVar1 = snprintf(param_1,param_2,"%scert. version     : %d\n",param_3,*(int *)(param_4 + 0x18));
    if ((-1 < (int)uVar1) && (uVar1 < param_2)) {
      sVar8 = param_2 - uVar1;
      param_1 = param_1 + uVar1;
      uVar1 = snprintf(param_1,sVar8,"%sserial number     : ",param_3);
      if ((-1 < (int)uVar1) && (uVar1 < sVar8)) {
        uVar9 = sVar8 - uVar1;
        param_1 = param_1 + uVar1;
        uVar1 = mbedtls_x509_serial_gets(param_1,uVar9,param_4 + 0x1c);
        if ((-1 < (int)uVar1) && (uVar1 < uVar9)) {
          sVar8 = uVar9 - uVar1;
          param_1 = param_1 + uVar1;
          uVar1 = snprintf(param_1,sVar8,"\n%sissuer name       : ",param_3);
          if ((-1 < (int)uVar1) && (uVar1 < sVar8)) {
            uVar9 = sVar8 - uVar1;
            param_1 = param_1 + uVar1;
            uVar1 = mbedtls_x509_dn_gets(param_1,uVar9,param_4 + 0x4c);
            if ((-1 < (int)uVar1) && (uVar1 < uVar9)) {
              sVar8 = uVar9 - uVar1;
              param_1 = param_1 + uVar1;
              uVar1 = snprintf(param_1,sVar8,"\n%ssubject name      : ",param_3);
              if ((-1 < (int)uVar1) && (uVar1 < sVar8)) {
                uVar9 = sVar8 - uVar1;
                param_1 = param_1 + uVar1;
                uVar1 = mbedtls_x509_dn_gets(param_1,uVar9,param_4 + 0x6c);
                if ((-1 < (int)uVar1) && (uVar1 < uVar9)) {
                  sVar8 = uVar9 - uVar1;
                  param_1 = param_1 + uVar1;
                  uVar1 = snprintf(param_1,sVar8,
                                   "\n%sissued  on        : %04d-%02d-%02d %02d:%02d:%02d",param_3,
                                   *(int *)(param_4 + 0x8c),*(int *)(param_4 + 0x90),
                                   *(int *)(param_4 + 0x94),*(int *)(param_4 + 0x98),
                                   *(int *)(param_4 + 0x9c),*(int *)(param_4 + 0xa0));
                  if ((-1 < (int)uVar1) && (uVar1 < sVar8)) {
                    sVar8 = sVar8 - uVar1;
                    param_1 = param_1 + uVar1;
                    uVar1 = snprintf(param_1,sVar8,
                                     "\n%sexpires on        : %04d-%02d-%02d %02d:%02d:%02d",param_3
                                     ,*(int *)(param_4 + 0xa4),*(int *)(param_4 + 0xa8),
                                     *(int *)(param_4 + 0xac),*(int *)(param_4 + 0xb0),
                                     *(int *)(param_4 + 0xb4),*(int *)(param_4 + 0xb8));
                    if ((-1 < (int)uVar1) && (uVar1 < sVar8)) {
                      sVar8 = sVar8 - uVar1;
                      param_1 = param_1 + uVar1;
                      uVar1 = snprintf(param_1,sVar8,"\n%ssigned using      : ",param_3);
                      if ((-1 < (int)uVar1) && (uVar1 < sVar8)) {
                        uVar9 = sVar8 - uVar1;
                        param_1 = param_1 + uVar1;
                        uVar1 = mbedtls_x509_sig_alg_gets
                                          (param_1,uVar9,param_4 + 0x28,
                                           *(undefined4 *)(param_4 + 300),
                                           *(undefined4 *)(param_4 + 0x128),
                                           *(undefined4 *)(param_4 + 0x130));
                        if ((-1 < (int)uVar1) && (uVar1 < uVar9)) {
                          uVar2 = mbedtls_pk_get_name(param_4 + 0xbc);
                          uVar3 = mbedtls_x509_key_size_helper(acStack_3c,0x12,uVar2);
                          if (uVar3 != 0) {
                            return uVar3;
                          }
                          sVar8 = uVar9 - uVar1;
                          iVar4 = mbedtls_pk_get_bitlen(param_4 + 0xbc);
                          uVar9 = snprintf(param_1 + uVar1,sVar8,"\n%s%-18s: %d bits",param_3,
                                           acStack_3c,iVar4);
                          if ((-1 < (int)uVar9) && (uVar9 < sVar8)) {
                            uVar3 = sVar8 - uVar9;
                            param0 = param_1 + uVar1 + uVar9;
                            if (*(int *)(param_4 + 0xf8) << 0x17 < 0) {
                              if (*(int *)(param_4 + 0xfc) == 0) {
                                pcVar6 = "false";
                              }
                              else {
                                pcVar6 = "true";
                              }
                              uVar1 = snprintf(param0,uVar3,"\n%sbasic constraints : CA=%s",param_3,
                                               pcVar6);
                              if ((int)uVar1 < 0) {
                                return 0xffffd680;
                              }
                              if (uVar3 <= uVar1) {
                                return 0xffffd680;
                              }
                              uVar3 = uVar3 - uVar1;
                              param0 = param0 + uVar1;
                              if (0 < *(int *)(param_4 + 0x100)) {
                                uVar1 = snprintf(param0,uVar3,", max_pathlen=%d",
                                                 *(int *)(param_4 + 0x100) + -1);
                                if ((int)uVar1 < 0) {
                                  return 0xffffd680;
                                }
                                if (uVar3 <= uVar1) {
                                  return 0xffffd680;
                                }
                                uVar3 = uVar3 - uVar1;
                                param0 = param0 + uVar1;
                              }
                            }
                            if (*(int *)(param_4 + 0xf8) << 0x1a < 0) {
                              uVar1 = snprintf(param0,uVar3,"\n%ssubject alt name  : ",param_3);
                              if ((int)uVar1 < 0) {
                                return 0xffffd680;
                              }
                              if (uVar3 <= uVar1) {
                                return 0xffffd680;
                              }
                              uVar3 = uVar3 - uVar1;
                              param0 = param0 + uVar1;
                              iVar4 = 0;
                              iVar5 = param_4 + 0xe8;
                              puVar10 = &DAT_0003ffde;
                              do {
                                uVar1 = *(int *)(iVar5 + 4) + iVar4;
                                if (uVar3 <= uVar1) {
                                  *param0 = '\0';
                                  return 0xffffd680;
                                }
                                uVar3 = uVar3 - uVar1;
                                for (iVar7 = 0; iVar7 != iVar4; iVar7 = iVar7 + 1) {
                                  param0[iVar7] = puVar10[iVar7];
                                }
                                param0 = param0 + iVar7;
                                for (uVar1 = 0; uVar1 < *(uint *)(iVar5 + 4); uVar1 = uVar1 + 1) {
                                  *param0 = *(char *)(*(int *)(iVar5 + 8) + uVar1);
                                  param0 = param0 + 1;
                                }
                                iVar5 = *(int *)(iVar5 + 0xc);
                                iVar4 = 2;
                                puVar10 = &DAT_0003d3c9;
                              } while (iVar5 != 0);
                              *param0 = '\0';
                            }
                            if (*(int *)(param_4 + 0xf8) << 0xf < 0) {
                              uVar1 = snprintf(param0,uVar3,"\n%scert. type        : ",param_3);
                              if ((int)uVar1 < 0) {
                                return 0xffffd680;
                              }
                              if (uVar3 <= uVar1) {
                                return 0xffffd680;
                              }
                              uVar3 = uVar3 - uVar1;
                              uVar9 = (uint)*(byte *)(param_4 + 0x118);
                              param0 = param0 + uVar1;
                              if (*(char *)(param_4 + 0x118) < '\0') {
                                uVar1 = snprintf(param0,uVar3,"%sSSL Client","");
                                if ((int)uVar1 < 0) {
                                  return 0xffffd680;
                                }
                                if (uVar3 <= uVar1) {
                                  return 0xffffd680;
                                }
                                uVar3 = uVar3 - uVar1;
                                param0 = param0 + uVar1;
                                pcVar6 = ", ";
                              }
                              else {
                                pcVar6 = "";
                              }
                              if ((int)(uVar9 << 0x19) < 0) {
                                uVar1 = snprintf(param0,uVar3,"%sSSL Server",pcVar6);
                                if ((int)uVar1 < 0) {
                                  return 0xffffd680;
                                }
                                if (uVar3 <= uVar1) {
                                  return 0xffffd680;
                                }
                                uVar3 = uVar3 - uVar1;
                                param0 = param0 + uVar1;
                                pcVar6 = ", ";
                              }
                              if ((int)(uVar9 << 0x1a) < 0) {
                                uVar1 = snprintf(param0,uVar3,"%sEmail",pcVar6);
                                if ((int)uVar1 < 0) {
                                  return 0xffffd680;
                                }
                                if (uVar3 <= uVar1) {
                                  return 0xffffd680;
                                }
                                uVar3 = uVar3 - uVar1;
                                param0 = param0 + uVar1;
                                pcVar6 = ", ";
                              }
                              if ((int)(uVar9 << 0x1b) < 0) {
                                uVar1 = snprintf(param0,uVar3,"%sObject Signing",pcVar6);
                                if ((int)uVar1 < 0) {
                                  return 0xffffd680;
                                }
                                if (uVar3 <= uVar1) {
                                  return 0xffffd680;
                                }
                                uVar3 = uVar3 - uVar1;
                                param0 = param0 + uVar1;
                                pcVar6 = ", ";
                              }
                              if ((int)(uVar9 << 0x1c) < 0) {
                                uVar1 = snprintf(param0,uVar3,"%sReserved",pcVar6);
                                if ((int)uVar1 < 0) {
                                  return 0xffffd680;
                                }
                                if (uVar3 <= uVar1) {
                                  return 0xffffd680;
                                }
                                uVar3 = uVar3 - uVar1;
                                param0 = param0 + uVar1;
                                pcVar6 = ", ";
                              }
                              if ((int)(uVar9 << 0x1d) < 0) {
                                uVar1 = snprintf(param0,uVar3,"%sSSL CA",pcVar6);
                                if ((int)uVar1 < 0) {
                                  return 0xffffd680;
                                }
                                if (uVar3 <= uVar1) {
                                  return 0xffffd680;
                                }
                                uVar3 = uVar3 - uVar1;
                                param0 = param0 + uVar1;
                                pcVar6 = ", ";
                              }
                              if ((int)(uVar9 << 0x1e) < 0) {
                                uVar1 = snprintf(param0,uVar3,"%sEmail CA",pcVar6);
                                if ((int)uVar1 < 0) {
                                  return 0xffffd680;
                                }
                                if (uVar3 <= uVar1) {
                                  return 0xffffd680;
                                }
                                uVar3 = uVar3 - uVar1;
                                param0 = param0 + uVar1;
                                pcVar6 = ", ";
                              }
                              if ((int)(uVar9 << 0x1f) < 0) {
                                uVar1 = snprintf(param0,uVar3,"%sObject Signing CA",pcVar6);
                                if ((int)uVar1 < 0) {
                                  return 0xffffd680;
                                }
                                if (uVar3 <= uVar1) {
                                  return 0xffffd680;
                                }
                                uVar3 = uVar3 - uVar1;
                                param0 = param0 + uVar1;
                              }
                            }
                            if (*(int *)(param_4 + 0xf8) << 0x1d < 0) {
                              uVar1 = snprintf(param0,uVar3,"\n%skey usage         : ",param_3);
                              if ((int)uVar1 < 0) {
                                return 0xffffd680;
                              }
                              if (uVar3 <= uVar1) {
                                return 0xffffd680;
                              }
                              iVar4 = *(int *)(param_4 + 0x104);
                              uVar3 = uVar3 - uVar1;
                              param0 = param0 + uVar1;
                              if (iVar4 << 0x18 < 0) {
                                uVar1 = snprintf(param0,uVar3,"%sDigital Signature","");
                                if ((int)uVar1 < 0) {
                                  return 0xffffd680;
                                }
                                if (uVar3 <= uVar1) {
                                  return 0xffffd680;
                                }
                                uVar3 = uVar3 - uVar1;
                                param0 = param0 + uVar1;
                                pcVar6 = ", ";
                              }
                              else {
                                pcVar6 = "";
                              }
                              if (iVar4 << 0x19 < 0) {
                                uVar1 = snprintf(param0,uVar3,"%sNon Repudiation",pcVar6);
                                if ((int)uVar1 < 0) {
                                  return 0xffffd680;
                                }
                                if (uVar3 <= uVar1) {
                                  return 0xffffd680;
                                }
                                uVar3 = uVar3 - uVar1;
                                param0 = param0 + uVar1;
                                pcVar6 = ", ";
                              }
                              if (iVar4 << 0x1a < 0) {
                                uVar1 = snprintf(param0,uVar3,"%sKey Encipherment",pcVar6);
                                if ((int)uVar1 < 0) {
                                  return 0xffffd680;
                                }
                                if (uVar3 <= uVar1) {
                                  return 0xffffd680;
                                }
                                uVar3 = uVar3 - uVar1;
                                param0 = param0 + uVar1;
                                pcVar6 = ", ";
                              }
                              if (iVar4 << 0x1b < 0) {
                                uVar1 = snprintf(param0,uVar3,"%sData Encipherment",pcVar6);
                                if ((int)uVar1 < 0) {
                                  return 0xffffd680;
                                }
                                if (uVar3 <= uVar1) {
                                  return 0xffffd680;
                                }
                                uVar3 = uVar3 - uVar1;
                                param0 = param0 + uVar1;
                                pcVar6 = ", ";
                              }
                              if (iVar4 << 0x1c < 0) {
                                uVar1 = snprintf(param0,uVar3,"%sKey Agreement",pcVar6);
                                if ((int)uVar1 < 0) {
                                  return 0xffffd680;
                                }
                                if (uVar3 <= uVar1) {
                                  return 0xffffd680;
                                }
                                uVar3 = uVar3 - uVar1;
                                param0 = param0 + uVar1;
                                pcVar6 = ", ";
                              }
                              if (iVar4 << 0x1d < 0) {
                                uVar1 = snprintf(param0,uVar3,"%sKey Cert Sign",pcVar6);
                                if ((int)uVar1 < 0) {
                                  return 0xffffd680;
                                }
                                if (uVar3 <= uVar1) {
                                  return 0xffffd680;
                                }
                                uVar3 = uVar3 - uVar1;
                                param0 = param0 + uVar1;
                                pcVar6 = ", ";
                              }
                              if (iVar4 << 0x1e < 0) {
                                uVar1 = snprintf(param0,uVar3,"%sCRL Sign",pcVar6);
                                if ((int)uVar1 < 0) {
                                  return 0xffffd680;
                                }
                                if (uVar3 <= uVar1) {
                                  return 0xffffd680;
                                }
                                uVar3 = uVar3 - uVar1;
                                param0 = param0 + uVar1;
                                pcVar6 = ", ";
                              }
                              if (iVar4 << 0x1f < 0) {
                                uVar1 = snprintf(param0,uVar3,"%sEncipher Only",pcVar6);
                                if ((int)uVar1 < 0) {
                                  return 0xffffd680;
                                }
                                if (uVar3 <= uVar1) {
                                  return 0xffffd680;
                                }
                                uVar3 = uVar3 - uVar1;
                                param0 = param0 + uVar1;
                                pcVar6 = ", ";
                              }
                              if (iVar4 << 0x10 < 0) {
                                uVar1 = snprintf(param0,uVar3,"%sDecipher Only",pcVar6);
                                if ((int)uVar1 < 0) {
                                  return 0xffffd680;
                                }
                                if (uVar3 <= uVar1) {
                                  return 0xffffd680;
                                }
                                uVar3 = uVar3 - uVar1;
                                param0 = param0 + uVar1;
                              }
                            }
                            if (*(int *)(param_4 + 0xf8) << 0x14 < 0) {
                              uVar1 = snprintf(param0,uVar3,"\n%sext key usage     : ",param_3);
                              if ((int)uVar1 < 0) {
                                return 0xffffd680;
                              }
                              if (uVar3 <= uVar1) {
                                return 0xffffd680;
                              }
                              uVar3 = uVar3 - uVar1;
                              param0 = param0 + uVar1;
                              param_4 = param_4 + 0x108;
                              pcVar6 = "";
                              do {
                                iVar4 = mbedtls_oid_get_extended_key_usage(param_4,&local_40);
                                if (iVar4 != 0) {
                                  local_40 = "???";
                                }
                                uVar1 = snprintf(param0,uVar3,"%s%s",pcVar6,local_40);
                                if ((int)uVar1 < 0) {
                                  return 0xffffd680;
                                }
                                if (uVar3 <= uVar1) {
                                  return 0xffffd680;
                                }
                                param_4 = *(int *)(param_4 + 0xc);
                                uVar3 = uVar3 - uVar1;
                                param0 = param0 + uVar1;
                                pcVar6 = ", ";
                              } while (param_4 != 0);
                            }
                            uVar1 = snprintf(param0,uVar3,"\n");
                            if ((-1 < (int)uVar1) && (uVar1 < uVar3)) {
                              return (uVar1 - uVar3) + param_2;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return 0xffffd680;
}
