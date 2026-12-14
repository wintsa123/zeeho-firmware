// 功能：TLS 1.3 密钥与导出器：按 TLS 导出器接口从导出主密钥派生请求数据；先检查 param_1、param_6、param_2、param_4 是否为空；主要调用 FUN_004a4ae4、FUN_004acf80、FUN_004f4544、FUN_004f3c00；返回计算结果或状态码。
// 名称：s2n_connection_tls_exporter
// 地址：0x4eae60
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
s2n_connection_tls_exporter
          (int param_1,int param_2,uint param_3,int param_4,undefined4 param_5,int param_6,
          undefined4 param_7)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 local_77c;
  undefined4 uStack_778;
  undefined4 uStack_774;
  undefined4 uStack_770;
  int local_76c;
  undefined4 uStack_768;
  undefined4 uStack_764;
  undefined4 uStack_760;
  undefined4 local_75c;
  undefined4 uStack_758;
  undefined4 uStack_754;
  undefined4 uStack_750;
  undefined4 local_74c;
  undefined4 uStack_748;
  undefined4 uStack_744;
  undefined4 uStack_740;
  undefined4 local_73c;
  undefined4 local_738;
  undefined4 uStack_734;
  undefined4 uStack_730;
  undefined4 uStack_72c;
  undefined4 local_728;
  undefined4 uStack_724;
  undefined4 local_720;
  undefined4 uStack_71c;
  undefined4 local_718;
  undefined4 uStack_714;
  undefined4 local_710;
  undefined4 uStack_70c;
  undefined4 local_708;
  undefined4 uStack_704;
  undefined4 uStack_700;
  undefined4 local_6fc;
  undefined1 auStack_6f8 [240];
  undefined1 auStack_608 [1168];
  undefined4 local_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 local_154;
  undefined4 uStack_150;
  undefined4 local_14c;
  undefined4 uStack_148;
  undefined4 local_144;
  undefined4 uStack_140;
  undefined4 local_13c;
  undefined4 uStack_138;
  undefined4 local_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 local_118;
  undefined1 auStack_114 [248];
  int local_1c;
  uint local_18;
  undefined4 local_14;

  if (param_1 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_tls13_secrets.c:729"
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
    uVar7 = 0xffffffff;
  }
  else if (param_6 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_tls13_secrets.c:730"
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
    uVar7 = 0xffffffff;
  }
  else if (param_2 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_tls13_secrets.c:731"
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
    uVar7 = 0xffffffff;
  }
  else if (param_4 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_tls13_secrets.c:732"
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
    uVar7 = 0xffffffff;
  }
  else {
    iVar5 = FUN_004a4ae4(param_1);
    if (iVar5 == 0x22) {
      iVar5 = FUN_004acf80(param_1);
      if (iVar5 == 0x14) {
        if (*(int *)(param_1 + 0xb4) == 0) {
          puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
          *puVar2 =
          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_tls13_secrets.c:736"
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
          uVar7 = 0xffffffff;
        }
        else if (**(int **)(param_1 + 0xb4) == 0) {
          puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
          *puVar2 =
          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_tls13_secrets.c:737"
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
          uVar7 = 0xffffffff;
        }
        else {
          local_14 = *(undefined4 *)(**(int **)(param_1 + 0xb4) + 0x2c);
          local_118 = 0;
          memset(auStack_114,0,0xf5);
          uStack_124 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_120 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_11c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          local_128 = 0;
          if (param_3 < 0xfa) {
            local_18 = param_3;
            if ((param_3 == 0) ||
               (local_1c = FUN_004f4544(&local_118,param_2,param_3), local_1c != 0)) {
              iVar5 = FUN_004f3c00(&local_128,&local_118,param_3);
              if (iVar5 < 0) {
                uVar7 = 0xffffffff;
              }
              else {
                local_168 = 0;
                uStack_160 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                uStack_15c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                uStack_158 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                local_164 = 0;
                local_154 = 0;
                local_14c = 0;
                local_144 = 0;
                local_13c = 0;
                local_134 = 0;
                uStack_130 = 0;
                uStack_174 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                uStack_170 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                uStack_16c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                local_178 = 0;
                uStack_150 = uStack_160;
                uStack_148 = uStack_160;
                uStack_140 = uStack_160;
                uStack_138 = uStack_160;
                uStack_12c = uStack_160;
                uVar6 = FUN_004e6c04(*(undefined4 *)(**(int **)(param_1 + 0xb4) + 0x2c));
                if (uVar6 < 0x41) {
                  uVar7 = FUN_004e6c04(*(undefined4 *)(**(int **)(param_1 + 0xb4) + 0x2c));
                  iVar5 = FUN_004f3c00(&local_178,&local_168,uVar7);
                  if (iVar5 < 0) {
                    uVar7 = 0xffffffff;
                  }
                  else {
                    uStack_768 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                    uStack_764 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                    uStack_760 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                    local_76c = param_1 + 0x208;
                    uStack_768 = FUN_004e6c04(*(undefined4 *)(**(int **)(param_1 + 0xb4) + 0x2c));
                    uStack_778 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                    uStack_774 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                    uStack_770 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                    local_77c = 0;
                    local_77c = FUN_004e6c30(local_14);
                    uStack_778 = FUN_004e6c04(local_14);
                    uVar7 = FUN_004e701c(local_14,&local_76c,&local_128,&local_77c,&local_178);
                    cVar1 = FUN_004fbab4(uVar7);
                    if (cVar1 == '\x01') {
                      memset(auStack_608,0,0x490);
                      iVar5 = FUN_00515720(auStack_608);
                      if (iVar5 < 0) {
                        uVar7 = 0xffffffff;
                      }
                      else {
                        memset(auStack_6f8,0,0xf0);
                        iVar5 = FUN_00512104(auStack_6f8);
                        if (iVar5 < 0) {
                          uVar7 = 0xffffffff;
                        }
                        else {
                          local_6fc = 0;
                          iVar5 = FUN_00514cf8(local_14,&local_6fc);
                          if (iVar5 < 0) {
                            uVar7 = 0xffffffff;
                          }
                          else {
                            local_73c = 0;
                            uStack_734 = *(undefined4 *)
                                          ((undefined1  [16])0x0 + (undefined1  [16])0x4);
                            uStack_730 = *(undefined4 *)
                                          ((undefined1  [16])0x0 + (undefined1  [16])0x8);
                            uStack_72c = *(undefined4 *)
                                          ((undefined1  [16])0x0 + (undefined1  [16])0xc);
                            local_738 = 0;
                            local_728 = 0;
                            local_720 = 0;
                            local_718 = 0;
                            local_710 = 0;
                            local_708 = 0;
                            uStack_704 = 0;
                            uStack_748 = *(undefined4 *)
                                          ((undefined1  [16])0x0 + (undefined1  [16])0x4);
                            uStack_744 = *(undefined4 *)
                                          ((undefined1  [16])0x0 + (undefined1  [16])0x8);
                            uStack_740 = *(undefined4 *)
                                          ((undefined1  [16])0x0 + (undefined1  [16])0xc);
                            local_74c = 0;
                            uStack_724 = uStack_734;
                            uStack_71c = uStack_734;
                            uStack_714 = uStack_734;
                            uStack_70c = uStack_734;
                            uStack_700 = uStack_734;
                            uVar6 = FUN_004e6c04(*(undefined4 *)(**(int **)(param_1 + 0xb4) + 0x2c))
                            ;
                            if (uVar6 < 0x41) {
                              uVar7 = FUN_004e6c04(*(undefined4 *)
                                                    (**(int **)(param_1 + 0xb4) + 0x2c));
                              iVar5 = FUN_004f3c00(&local_74c,&local_73c,uVar7);
                              if (iVar5 < 0) {
                                uVar7 = 0xffffffff;
                              }
                              else {
                                iVar5 = FUN_005124f0(auStack_6f8,local_6fc);
                                if (iVar5 < 0) {
                                  uVar7 = 0xffffffff;
                                }
                                else {
                                  iVar5 = FUN_00512778(auStack_6f8,param_4,param_5);
                                  if (iVar5 < 0) {
                                    uVar7 = 0xffffffff;
                                  }
                                  else {
                                    iVar5 = FUN_00512938(auStack_6f8,local_74c,uStack_748);
                                    if (iVar5 < 0) {
                                      uVar7 = 0xffffffff;
                                    }
                                    else {
                                      uStack_758 = *(undefined4 *)
                                                    ((undefined1  [16])0x0 + (undefined1  [16])0x4);
                                      uStack_754 = *(undefined4 *)
                                                    ((undefined1  [16])0x0 + (undefined1  [16])0x8);
                                      uStack_750 = *(undefined4 *)
                                                    ((undefined1  [16])0x0 + (undefined1  [16])0xc);
                                      local_75c = 0;
                                      iVar5 = FUN_004f3c00(&local_75c,param_6,param_7);
                                      if (iVar5 < 0) {
                                        uVar7 = 0xffffffff;
                                      }
                                      else {
                                        iVar5 = FUN_0051427c(auStack_608,local_14,&local_178,
                                                             &DAT_0065c724,&local_74c,&local_75c);
                                        if (iVar5 < 0) {
                                          uVar7 = 0xffffffff;
                                        }
                                        else {
                                          uVar7 = 0;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                            else {
                              puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                              *puVar2 =
                              "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_tls13_secrets.c:764"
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
                              uVar7 = 0xffffffff;
                            }
                          }
                        }
                        FUN_00512dc4(auStack_6f8);
                      }
                      FUN_005161f4(auStack_608);
                    }
                    else {
                      uVar7 = 0xffffffff;
                    }
                  }
                }
                else {
                  puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                  *puVar2 =
                  "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_tls13_secrets.c:748"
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
                  uVar7 = 0xffffffff;
                }
              }
            }
            else {
              puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
              *puVar2 =
              "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_tls13_secrets.c:743"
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
              uVar7 = 0xffffffff;
            }
          }
          else {
            puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
            *puVar2 =
            "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_tls13_secrets.c:742"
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
            uVar7 = 0xffffffff;
          }
        }
      }
      else {
        puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar2 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_tls13_secrets.c:735"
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
        *puVar2 = 0x1c00004c;
        s2n_calculate_stacktrace();
        uVar7 = 0xffffffff;
      }
    }
    else {
      puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar2 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_tls13_secrets.c:733"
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
      *puVar2 = 0x1c00003f;
      s2n_calculate_stacktrace();
      uVar7 = 0xffffffff;
    }
  }
  return uVar7;
}
