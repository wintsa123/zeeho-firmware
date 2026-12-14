// 功能：X.509 证书验证器：校验服务端 stapling 的 OCSP 响应；先检查 param_3 是否为空；主要调用 OCSP_response_status、OCSP_response_get1_basic、X509_STORE_CTX_get1_chain、X509_check_issued；通过循环遍历或分批处理数据；失败返回 -1，成功返回 0。
// 名称：FUN_004f0d44
// 地址：0x4f0d44
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004f0d44(undefined4 *param_1,int param_2,uchar *param_3,long param_4)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  EVP_MD *dgst;
  undefined4 uVar6;
  bool bVar7;
  uchar *local_8c;
  int local_88;
  undefined4 *local_84;
  int local_7c;
  int local_78;
  ASN1_GENERALIZEDTIME *local_74;
  undefined8 local_70;
  ASN1_GENERALIZEDTIME *local_68;
  ASN1_GENERALIZEDTIME *local_64;
  ASN1_GENERALIZEDTIME *local_60;
  int local_5c;
  int local_58;
  stack_st_X509 *local_54;
  OCSP_BASICRESP *local_50;
  OCSP_RESPONSE *local_4c;
  uint local_48;
  int iStack_44;
  time_t local_3c;
  int local_38;
  OCSP_CERTID *local_34;
  int local_30;
  int local_2c;
  X509 *local_28;
  X509 *local_24;
  int local_20;
  int local_1c;
  int local_18;
  X509 *local_14;

  if ((*(char *)(param_1 + 2) != '\0') || (*(char *)((int)param_1 + 9) == '\0')) {
    param_1[4] = 5;
    return 0;
  }
  local_8c = param_3;
  local_88 = param_2;
  local_84 = param_1;
  if (param_1[4] != 4) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_x509_validator.c:823"
    ;
    piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
    pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
    if (pcVar4 == (char *)0x0) {
      piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar4 = (char *)(*piVar3 + 0x15);
    }
    else {
      piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
      pcVar4 = pcVar4 + 1;
    }
    iVar5 = __tls_get_addr(&PTR_006714f0);
    *(char **)(iVar5 + 4) = pcVar4;
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
    *puVar2 = 0x1800004e;
    s2n_calculate_stacktrace();
    return 0xffffffff;
  }
  if (param_3 == (uchar *)0x0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_x509_validator.c:830"
    ;
    piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
    pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
    if (pcVar4 == (char *)0x0) {
      piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar4 = (char *)(*piVar3 + 0x15);
    }
    else {
      piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
      pcVar4 = pcVar4 + 1;
    }
    iVar5 = __tls_get_addr(&PTR_006714f0);
    *(char **)(iVar5 + 4) = pcVar4;
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
    *puVar2 = 0x18000009;
    s2n_calculate_stacktrace();
    return 0xffffffff;
  }
  local_4c = d2i_OCSP_RESPONSE((OCSP_RESPONSE **)0x0,&local_8c,param_4);
  if (local_4c == (OCSP_RESPONSE *)0x0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_x509_validator.c:834"
    ;
    piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
    pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
    if (pcVar4 == (char *)0x0) {
      piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar4 = (char *)(*piVar3 + 0x15);
    }
    else {
      piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
      pcVar4 = pcVar4 + 1;
    }
    iVar5 = __tls_get_addr(&PTR_006714f0);
    *(char **)(iVar5 + 4) = pcVar4;
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
    *puVar2 = 0x1c00001a;
    s2n_calculate_stacktrace();
    uVar6 = 0xffffffff;
    goto LAB_004f1cd2;
  }
  local_1c = OCSP_response_status(local_4c);
  if (local_1c != 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_x509_validator.c:837"
    ;
    piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
    pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
    if (pcVar4 == (char *)0x0) {
      piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar4 = (char *)(*piVar3 + 0x15);
    }
    else {
      piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
      pcVar4 = pcVar4 + 1;
    }
    iVar5 = __tls_get_addr(&PTR_006714f0);
    *(char **)(iVar5 + 4) = pcVar4;
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
    *puVar2 = 0x1400002c;
    s2n_calculate_stacktrace();
    uVar6 = 0xffffffff;
    goto LAB_004f1cd2;
  }
  local_50 = OCSP_response_get1_basic(local_4c);
  if (local_50 == (OCSP_BASICRESP *)0x0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_x509_validator.c:840"
    ;
    piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
    pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
    if (pcVar4 == (char *)0x0) {
      piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar4 = (char *)(*piVar3 + 0x15);
    }
    else {
      piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
      pcVar4 = pcVar4 + 1;
    }
    iVar5 = __tls_get_addr(&PTR_006714f0);
    *(char **)(iVar5 + 4) = pcVar4;
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
    *puVar2 = 0x1c00001a;
    s2n_calculate_stacktrace();
    uVar6 = 0xffffffff;
  }
  else {
    local_54 = X509_STORE_CTX_get1_chain((X509_STORE_CTX *)local_84[1]);
    if (local_54 == (stack_st_X509 *)0x0) {
      puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar2 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_x509_validator.c:849"
      ;
      piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
      if (pcVar4 == (char *)0x0) {
        piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar4 = (char *)(*piVar3 + 0x15);
      }
      else {
        piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
        pcVar4 = pcVar4 + 1;
      }
      iVar5 = __tls_get_addr(&PTR_006714f0);
      *(char **)(iVar5 + 4) = pcVar4;
      puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
      *puVar2 = 0x18000009;
      s2n_calculate_stacktrace();
      uVar6 = 0xffffffff;
    }
    else {
      local_20 = FUN_004eba78(local_54);
      if (local_20 < 1) {
        puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar2 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_x509_validator.c:852"
        ;
        piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
        if (pcVar4 == (char *)0x0) {
          piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar4 = (char *)(*piVar3 + 0x15);
        }
        else {
          piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
          pcVar4 = pcVar4 + 1;
        }
        iVar5 = __tls_get_addr(&PTR_006714f0);
        *(char **)(iVar5 + 4) = pcVar4;
        puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
        *puVar2 = 0x1c000041;
        s2n_calculate_stacktrace();
        uVar6 = 0xffffffff;
      }
      else {
        local_24 = (X509 *)FUN_004eba90(local_54,0);
        local_14 = (X509 *)0x0;
        for (local_18 = 0; local_18 < local_20; local_18 = local_18 + 1) {
          local_28 = (X509 *)FUN_004eba90(local_54,local_18);
          local_2c = X509_check_issued(local_28,local_24);
          if (local_2c == 0) {
            local_14 = local_28;
            break;
          }
        }
        if (local_14 == (X509 *)0x0) {
          puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
          *puVar2 =
          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_x509_validator.c:867"
          ;
          piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
          if (pcVar4 == (char *)0x0) {
            piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
            pcVar4 = (char *)(*piVar3 + 0x15);
          }
          else {
            piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
            pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
            pcVar4 = pcVar4 + 1;
          }
          iVar5 = __tls_get_addr(&PTR_006714f0);
          *(char **)(iVar5 + 4) = pcVar4;
          puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
          *puVar2 = 0x1400002c;
          s2n_calculate_stacktrace();
          uVar6 = 0xffffffff;
        }
        else {
          local_30 = OCSP_basic_verify(local_50,local_54,*(X509_STORE **)*local_84,0);
          if (local_30 == 1) {
            local_58 = 0;
            local_5c = 0;
            dgst = EVP_sha1();
            local_34 = OCSP_cert_to_id(dgst,local_24,local_14);
            if (local_34 == (OCSP_CERTID *)0x0) {
              puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
              *puVar2 =
              "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_x509_validator.c:879"
              ;
              piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
              pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
              if (pcVar4 == (char *)0x0) {
                piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
                pcVar4 = (char *)(*piVar3 + 0x15);
              }
              else {
                piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
                pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
                pcVar4 = pcVar4 + 1;
              }
              iVar5 = __tls_get_addr(&PTR_006714f0);
              *(char **)(iVar5 + 4) = pcVar4;
              puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
              *puVar2 = 0x18000009;
              s2n_calculate_stacktrace();
              uVar6 = 0xffffffff;
            }
            else {
              local_60 = (ASN1_GENERALIZEDTIME *)0x0;
              local_64 = (ASN1_GENERALIZEDTIME *)0x0;
              local_68 = (ASN1_GENERALIZEDTIME *)0x0;
              local_38 = OCSP_resp_find_status
                                   (local_50,local_34,&local_58,&local_5c,&local_60,&local_64,
                                    &local_68);
              OCSP_CERTID_free(local_34);
              if (local_38 == 1) {
                local_70 = 0;
                uVar6 = FUN_0049b7f0(*(undefined4 *)(local_88 + 4),&local_70);
                cVar1 = FUN_004fbab4(uVar6);
                if (cVar1 == '\x01') {
                  bVar7 = local_70._4_4_ < 500000000;
                  if (local_70._4_4_ == 499999999) {
                    bVar7 = (uint)local_70 < 0xc4653601;
                  }
                  if (bVar7) {
                    local_3c = __aeabi_uldivmod((uint)local_70,local_70._4_4_,1000000000,0);
                    local_74 = ASN1_GENERALIZEDTIME_set((ASN1_GENERALIZEDTIME *)0x0,local_3c);
                    if (local_74 == (ASN1_GENERALIZEDTIME *)0x0) {
                      puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                      *puVar2 =
                      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_x509_validator.c:907"
                      ;
                      piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
                      pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
                      if (pcVar4 == (char *)0x0) {
                        piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
                        pcVar4 = (char *)(*piVar3 + 0x15);
                      }
                      else {
                        piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
                        pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
                        pcVar4 = pcVar4 + 1;
                      }
                      iVar5 = __tls_get_addr(&PTR_006714f0);
                      *(char **)(iVar5 + 4) = pcVar4;
                      puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
                      *puVar2 = 0x18000009;
                      s2n_calculate_stacktrace();
                      uVar6 = 0xffffffff;
                    }
                    else {
                      local_78 = 0;
                      local_7c = 0;
                      iVar5 = ASN1_TIME_diff(&local_78,&local_7c,local_64,local_74);
                      if (iVar5 == 1) {
                        if ((local_78 < 0) || (local_7c < 0)) {
                          puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                          *puVar2 =
                          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_x509_validator.c:926"
                          ;
                          piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
                          pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
                          if (pcVar4 == (char *)0x0) {
                            piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
                            pcVar4 = (char *)(*piVar3 + 0x15);
                          }
                          else {
                            piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
                            pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
                            pcVar4 = pcVar4 + 1;
                          }
                          iVar5 = __tls_get_addr(&PTR_006714f0);
                          *(char **)(iVar5 + 4) = pcVar4;
                          puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
                          *puVar2 = 0x14000031;
                          s2n_calculate_stacktrace();
                          uVar6 = 0xffffffff;
                        }
                        else if (local_68 == (ASN1_GENERALIZEDTIME *)0x0) {
                          local_48 = local_7c + local_78 * 0x15180;
                          iStack_44 = (int)local_48 >> 0x1f;
                          bVar7 = -1 < (int)local_48;
                          if (-1 < (int)local_48) {
                            bVar7 = local_48 < 0xe10;
                          }
                          if (bVar7) {
LAB_004f1afa:
                            if (local_58 == 0) {
                              local_84[4] = 5;
                              uVar6 = 0;
                            }
                            else if (local_58 == 1) {
                              puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                              *puVar2 =
                              "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_x509_validator.c:949"
                              ;
                              piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
                              pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
                              if (pcVar4 == (char *)0x0) {
                                piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
                                pcVar4 = (char *)(*piVar3 + 0x15);
                              }
                              else {
                                piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
                                pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
                                pcVar4 = pcVar4 + 1;
                              }
                              iVar5 = __tls_get_addr(&PTR_006714f0);
                              *(char **)(iVar5 + 4) = pcVar4;
                              puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
                              *puVar2 = 0x1400002d;
                              s2n_calculate_stacktrace();
                              uVar6 = 0xffffffff;
                            }
                            else {
                              puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                              *puVar2 =
                              "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_x509_validator.c:951"
                              ;
                              piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
                              pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
                              if (pcVar4 == (char *)0x0) {
                                piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
                                pcVar4 = (char *)(*piVar3 + 0x15);
                              }
                              else {
                                piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
                                pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
                                pcVar4 = pcVar4 + 1;
                              }
                              iVar5 = __tls_get_addr(&PTR_006714f0);
                              *(char **)(iVar5 + 4) = pcVar4;
                              puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
                              *puVar2 = 0x1400002c;
                              s2n_calculate_stacktrace();
                              uVar6 = 0xffffffff;
                            }
                          }
                          else {
                            puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                            *puVar2 =
                            "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_x509_validator.c:941"
                            ;
                            piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
                            pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
                            if (pcVar4 == (char *)0x0) {
                              piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
                              pcVar4 = (char *)(*piVar3 + 0x15);
                            }
                            else {
                              piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
                              pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
                              pcVar4 = pcVar4 + 1;
                            }
                            iVar5 = __tls_get_addr(&PTR_006714f0);
                            *(char **)(iVar5 + 4) = pcVar4;
                            puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
                            *puVar2 = 0x1400002f;
                            s2n_calculate_stacktrace();
                            uVar6 = 0xffffffff;
                          }
                        }
                        else {
                          iVar5 = ASN1_TIME_diff(&local_78,&local_7c,local_74,local_68);
                          if (iVar5 == 1) {
                            if ((-1 < local_78) && (-1 < local_7c)) goto LAB_004f1afa;
                            puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                            *puVar2 =
                            "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_x509_validator.c:931"
                            ;
                            piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
                            pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
                            if (pcVar4 == (char *)0x0) {
                              piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
                              pcVar4 = (char *)(*piVar3 + 0x15);
                            }
                            else {
                              piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
                              pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
                              pcVar4 = pcVar4 + 1;
                            }
                            iVar5 = __tls_get_addr(&PTR_006714f0);
                            *(char **)(iVar5 + 4) = pcVar4;
                            puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
                            *puVar2 = 0x1400002f;
                            s2n_calculate_stacktrace();
                            uVar6 = 0xffffffff;
                          }
                          else {
                            puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                            *puVar2 =
                            "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_x509_validator.c:930"
                            ;
                            piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
                            pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
                            if (pcVar4 == (char *)0x0) {
                              piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
                              pcVar4 = (char *)(*piVar3 + 0x15);
                            }
                            else {
                              piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
                              pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
                              pcVar4 = pcVar4 + 1;
                            }
                            iVar5 = __tls_get_addr(&PTR_006714f0);
                            *(char **)(iVar5 + 4) = pcVar4;
                            puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
                            *puVar2 = 0x1400002c;
                            s2n_calculate_stacktrace();
                            uVar6 = 0xffffffff;
                          }
                        }
                      }
                      else {
                        puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                        *puVar2 =
                        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_x509_validator.c:924"
                        ;
                        piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
                        pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
                        if (pcVar4 == (char *)0x0) {
                          piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
                          pcVar4 = (char *)(*piVar3 + 0x15);
                        }
                        else {
                          piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
                          pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
                          pcVar4 = pcVar4 + 1;
                        }
                        iVar5 = __tls_get_addr(&PTR_006714f0);
                        *(char **)(iVar5 + 4) = pcVar4;
                        puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
                        *puVar2 = 0x1400002c;
                        s2n_calculate_stacktrace();
                        uVar6 = 0xffffffff;
                      }
                    }
                    FUN_00479b98(&local_74);
                  }
                  else {
                    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                    *puVar2 =
                    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_x509_validator.c:901"
                    ;
                    piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
                    pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
                    if (pcVar4 == (char *)0x0) {
                      piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
                      pcVar4 = (char *)(*piVar3 + 0x15);
                    }
                    else {
                      piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
                      pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
                      pcVar4 = pcVar4 + 1;
                    }
                    iVar5 = __tls_get_addr(&PTR_006714f0);
                    *(char **)(iVar5 + 4) = pcVar4;
                    puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
                    *puVar2 = 0x1800000a;
                    s2n_calculate_stacktrace();
                    uVar6 = 0xffffffff;
                  }
                }
                else {
                  uVar6 = 0xffffffff;
                }
              }
              else {
                puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                *puVar2 =
                "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_x509_validator.c:895"
                ;
                piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
                pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
                if (pcVar4 == (char *)0x0) {
                  piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
                  pcVar4 = (char *)(*piVar3 + 0x15);
                }
                else {
                  piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
                  pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
                  pcVar4 = pcVar4 + 1;
                }
                iVar5 = __tls_get_addr(&PTR_006714f0);
                *(char **)(iVar5 + 4) = pcVar4;
                puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
                *puVar2 = 0x1400002c;
                s2n_calculate_stacktrace();
                uVar6 = 0xffffffff;
              }
            }
          }
          else {
            puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
            *puVar2 =
            "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_x509_validator.c:871"
            ;
            piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
            pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
            if (pcVar4 == (char *)0x0) {
              piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
              pcVar4 = (char *)(*piVar3 + 0x15);
            }
            else {
              piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
              pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
              pcVar4 = pcVar4 + 1;
            }
            iVar5 = __tls_get_addr(&PTR_006714f0);
            *(char **)(iVar5 + 4) = pcVar4;
            puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
            *puVar2 = 0x1400002c;
            s2n_calculate_stacktrace();
            uVar6 = 0xffffffff;
          }
        }
      }
    }
    FUN_00479ab6(&local_54);
  }
  FUN_004ebb98(&local_50);
LAB_004f1cd2:
  FUN_004ebb70(&local_4c);
  return uVar6;
}
