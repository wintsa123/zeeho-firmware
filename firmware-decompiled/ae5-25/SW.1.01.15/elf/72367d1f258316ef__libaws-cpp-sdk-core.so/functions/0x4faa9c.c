// 功能：随机数生成：初始化随机数子系统及 OpenSSL 随机 ENGINE；主要调用 RAND_set_rand_engine、ENGINE_new、ENGINE_set_id、ENGINE_set_name；返回计算结果或状态码。
// 名称：FUN_004faa9c
// 地址：0x4faa9c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004faa9c(void)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *pcVar5;
  ENGINE *pEVar6;
  undefined4 uVar7;

  iVar2 = (*DAT_00685890)();
  if (iVar2 < 0) {
    puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar3 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_random.c:547"
    ;
    piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
    pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
    if (pcVar5 == (char *)0x0) {
      piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar5 = (char *)(*piVar4 + 0x15);
    }
    else {
      piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
      pcVar5 = pcVar5 + 1;
    }
    iVar2 = __tls_get_addr(&PTR_006714f0);
    *(char **)(iVar2 + 4) = pcVar5;
    puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
    *puVar3 = 0x14000040;
    s2n_calculate_stacktrace();
    uVar7 = 0xffffffff;
  }
  else {
    uVar7 = FUN_004f9708();
    cVar1 = FUN_004fbab4(uVar7);
    if (cVar1 == '\x01') {
      iVar2 = FUN_0050dd28();
      if (iVar2 == 0) {
        iVar2 = RAND_set_rand_engine((ENGINE *)0x0);
        if (iVar2 == 1) {
          pEVar6 = ENGINE_new();
          if (pEVar6 == (ENGINE *)0x0) {
            puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
            *puVar3 =
            "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_random.c:562"
            ;
            piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
            pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
            if (pcVar5 == (char *)0x0) {
              piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
              pcVar5 = (char *)(*piVar4 + 0x15);
            }
            else {
              piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
              pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
              pcVar5 = pcVar5 + 1;
            }
            iVar2 = __tls_get_addr(&PTR_006714f0);
            *(char **)(iVar2 + 4) = pcVar5;
            puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
            *puVar3 = 0x1800000e;
            s2n_calculate_stacktrace();
            uVar7 = 0xffffffff;
          }
          else {
            iVar2 = ENGINE_set_id(pEVar6,"s2n_rand");
            if (iVar2 == 1) {
              iVar2 = ENGINE_set_name(pEVar6,"s2n entropy generator");
              if (iVar2 == 1) {
                iVar2 = ENGINE_set_flags(pEVar6,8);
                if (iVar2 == 1) {
                  iVar2 = ENGINE_set_init_function(pEVar6,(ENGINE_GEN_INT_FUNC_PTR)&LAB_004faa36_1);
                  if (iVar2 == 1) {
                    iVar2 = ENGINE_set_RAND(pEVar6,(RAND_METHOD *)&DAT_006858a0);
                    if (iVar2 == 1) {
                      iVar2 = ENGINE_add(pEVar6);
                      if (iVar2 == 1) {
                        iVar2 = ENGINE_free(pEVar6);
                        if (iVar2 == 1) {
                          pEVar6 = ENGINE_by_id("s2n_rand");
                          if (pEVar6 == (ENGINE *)0x0) {
                            puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                            *puVar3 =
                            "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_random.c:573"
                            ;
                            piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
                            pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
                            if (pcVar5 == (char *)0x0) {
                              piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
                              pcVar5 = (char *)(*piVar4 + 0x15);
                            }
                            else {
                              piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
                              pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
                              pcVar5 = pcVar5 + 1;
                            }
                            iVar2 = __tls_get_addr(&PTR_006714f0);
                            *(char **)(iVar2 + 4) = pcVar5;
                            puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
                            *puVar3 = 0x1800000e;
                            s2n_calculate_stacktrace();
                            uVar7 = 0xffffffff;
                          }
                          else {
                            iVar2 = ENGINE_init(pEVar6);
                            if (iVar2 == 1) {
                              iVar2 = ENGINE_set_default(pEVar6,8);
                              if (iVar2 == 1) {
                                iVar2 = ENGINE_free(pEVar6);
                                if (iVar2 == 1) {
                                  uVar7 = 0;
                                }
                                else {
                                  puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                                  *puVar3 =
                                  "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_random.c:576"
                                  ;
                                  piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
                                  pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
                                  if (pcVar5 == (char *)0x0) {
                                    piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
                                    pcVar5 = (char *)(*piVar4 + 0x15);
                                  }
                                  else {
                                    piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
                                    pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
                                    pcVar5 = pcVar5 + 1;
                                  }
                                  iVar2 = __tls_get_addr(&PTR_006714f0);
                                  *(char **)(iVar2 + 4) = pcVar5;
                                  puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
                                  *puVar3 = 0x1800000e;
                                  s2n_calculate_stacktrace();
                                  uVar7 = 0xffffffff;
                                }
                              }
                              else {
                                puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                                *puVar3 =
                                "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_random.c:575"
                                ;
                                piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
                                pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
                                if (pcVar5 == (char *)0x0) {
                                  piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
                                  pcVar5 = (char *)(*piVar4 + 0x15);
                                }
                                else {
                                  piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
                                  pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
                                  pcVar5 = pcVar5 + 1;
                                }
                                iVar2 = __tls_get_addr(&PTR_006714f0);
                                *(char **)(iVar2 + 4) = pcVar5;
                                puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
                                *puVar3 = 0x1800000e;
                                s2n_calculate_stacktrace();
                                uVar7 = 0xffffffff;
                              }
                            }
                            else {
                              puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                              *puVar3 =
                              "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_random.c:574"
                              ;
                              piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
                              pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
                              if (pcVar5 == (char *)0x0) {
                                piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
                                pcVar5 = (char *)(*piVar4 + 0x15);
                              }
                              else {
                                piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
                                pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
                                pcVar5 = pcVar5 + 1;
                              }
                              iVar2 = __tls_get_addr(&PTR_006714f0);
                              *(char **)(iVar2 + 4) = pcVar5;
                              puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
                              *puVar3 = 0x1800000e;
                              s2n_calculate_stacktrace();
                              uVar7 = 0xffffffff;
                            }
                          }
                        }
                        else {
                          puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                          *puVar3 =
                          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_random.c:569"
                          ;
                          piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
                          pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
                          if (pcVar5 == (char *)0x0) {
                            piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
                            pcVar5 = (char *)(*piVar4 + 0x15);
                          }
                          else {
                            piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
                            pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
                            pcVar5 = pcVar5 + 1;
                          }
                          iVar2 = __tls_get_addr(&PTR_006714f0);
                          *(char **)(iVar2 + 4) = pcVar5;
                          puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
                          *puVar3 = 0x1800000e;
                          s2n_calculate_stacktrace();
                          uVar7 = 0xffffffff;
                        }
                      }
                      else {
                        puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                        *puVar3 =
                        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_random.c:568"
                        ;
                        piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
                        pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
                        if (pcVar5 == (char *)0x0) {
                          piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
                          pcVar5 = (char *)(*piVar4 + 0x15);
                        }
                        else {
                          piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
                          pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
                          pcVar5 = pcVar5 + 1;
                        }
                        iVar2 = __tls_get_addr(&PTR_006714f0);
                        *(char **)(iVar2 + 4) = pcVar5;
                        puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
                        *puVar3 = 0x1800000e;
                        s2n_calculate_stacktrace();
                        uVar7 = 0xffffffff;
                      }
                    }
                    else {
                      puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                      *puVar3 =
                      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_random.c:567"
                      ;
                      piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
                      pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
                      if (pcVar5 == (char *)0x0) {
                        piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
                        pcVar5 = (char *)(*piVar4 + 0x15);
                      }
                      else {
                        piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
                        pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
                        pcVar5 = pcVar5 + 1;
                      }
                      iVar2 = __tls_get_addr(&PTR_006714f0);
                      *(char **)(iVar2 + 4) = pcVar5;
                      puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
                      *puVar3 = 0x1800000e;
                      s2n_calculate_stacktrace();
                      uVar7 = 0xffffffff;
                    }
                  }
                  else {
                    puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                    *puVar3 =
                    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_random.c:566"
                    ;
                    piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
                    pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
                    if (pcVar5 == (char *)0x0) {
                      piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
                      pcVar5 = (char *)(*piVar4 + 0x15);
                    }
                    else {
                      piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
                      pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
                      pcVar5 = pcVar5 + 1;
                    }
                    iVar2 = __tls_get_addr(&PTR_006714f0);
                    *(char **)(iVar2 + 4) = pcVar5;
                    puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
                    *puVar3 = 0x1800000e;
                    s2n_calculate_stacktrace();
                    uVar7 = 0xffffffff;
                  }
                }
                else {
                  puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                  *puVar3 =
                  "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_random.c:565"
                  ;
                  piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
                  pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
                  if (pcVar5 == (char *)0x0) {
                    piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
                    pcVar5 = (char *)(*piVar4 + 0x15);
                  }
                  else {
                    piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
                    pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
                    pcVar5 = pcVar5 + 1;
                  }
                  iVar2 = __tls_get_addr(&PTR_006714f0);
                  *(char **)(iVar2 + 4) = pcVar5;
                  puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
                  *puVar3 = 0x1800000e;
                  s2n_calculate_stacktrace();
                  uVar7 = 0xffffffff;
                }
              }
              else {
                puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                *puVar3 =
                "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_random.c:564"
                ;
                piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
                pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
                if (pcVar5 == (char *)0x0) {
                  piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
                  pcVar5 = (char *)(*piVar4 + 0x15);
                }
                else {
                  piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
                  pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
                  pcVar5 = pcVar5 + 1;
                }
                iVar2 = __tls_get_addr(&PTR_006714f0);
                *(char **)(iVar2 + 4) = pcVar5;
                puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
                *puVar3 = 0x1800000e;
                s2n_calculate_stacktrace();
                uVar7 = 0xffffffff;
              }
            }
            else {
              puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
              *puVar3 =
              "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_random.c:563"
              ;
              piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
              pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
              if (pcVar5 == (char *)0x0) {
                piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
                pcVar5 = (char *)(*piVar4 + 0x15);
              }
              else {
                piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
                pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
                pcVar5 = pcVar5 + 1;
              }
              iVar2 = __tls_get_addr(&PTR_006714f0);
              *(char **)(iVar2 + 4) = pcVar5;
              puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
              *puVar3 = 0x1800000e;
              s2n_calculate_stacktrace();
              uVar7 = 0xffffffff;
            }
          }
        }
        else {
          puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
          *puVar3 =
          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_random.c:557"
          ;
          piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
          if (pcVar5 == (char *)0x0) {
            piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
            pcVar5 = (char *)(*piVar4 + 0x15);
          }
          else {
            piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
            pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
            pcVar5 = pcVar5 + 1;
          }
          iVar2 = __tls_get_addr(&PTR_006714f0);
          *(char **)(iVar2 + 4) = pcVar5;
          puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
          *puVar3 = 0x1800000e;
          s2n_calculate_stacktrace();
          uVar7 = 0xffffffff;
        }
      }
      else {
        uVar7 = 0;
      }
    }
    else {
      uVar7 = 0xffffffff;
    }
  }
  return uVar7;
}
