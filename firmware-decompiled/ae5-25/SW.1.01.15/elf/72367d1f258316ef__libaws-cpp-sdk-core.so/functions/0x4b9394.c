// 功能：TLS 伪随机函数与密钥派生：按密码套件初始化主密钥材料布局；先检查 param_1、param_2 是否为空；主要调用 FUN_00514ee0、FUN_004f3c00、FUN_00481ea4、FUN_00482df8；失败返回 -1。
// 名称：FUN_004b9394
// 地址：0x4b9394
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004b9394(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined1 local_21;
  int local_20;
  uint local_1c;
  uint *local_18;
  uint local_14;

  if (param_1 == 0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_prf.c:40"
    ;
    piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
    pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
    if (pcVar3 == (char *)0x0) {
      piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar3 = (char *)(*piVar2 + 0x15);
    }
    else {
      piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
      pcVar3 = pcVar3 + 1;
    }
    iVar4 = __tls_get_addr(&PTR_006714f0);
    *(char **)(iVar4 + 4) = pcVar3;
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_00671040);
    *puVar1 = 0x18000009;
    s2n_calculate_stacktrace();
    uVar5 = 0xffffffff;
  }
  else if (param_2 == 0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_prf.c:41"
    ;
    piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
    pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
    if (pcVar3 == (char *)0x0) {
      piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar3 = (char *)(*piVar2 + 0x15);
    }
    else {
      piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
      pcVar3 = pcVar3 + 1;
    }
    iVar4 = __tls_get_addr(&PTR_006714f0);
    *(char **)(iVar4 + 4) = pcVar3;
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_00671040);
    *puVar1 = 0x18000009;
    s2n_calculate_stacktrace();
    uVar5 = 0xffffffff;
  }
  else if (*(int *)(param_2 + 0xb4) == 0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_prf.c:42"
    ;
    piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
    pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
    if (pcVar3 == (char *)0x0) {
      piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar3 = (char *)(*piVar2 + 0x15);
    }
    else {
      piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
      pcVar3 = pcVar3 + 1;
    }
    iVar4 = __tls_get_addr(&PTR_006714f0);
    *(char **)(iVar4 + 4) = pcVar3;
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_00671040);
    *puVar1 = 0x18000009;
    s2n_calculate_stacktrace();
    uVar5 = 0xffffffff;
  }
  else if (**(int **)(param_2 + 0xb4) == 0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_prf.c:43"
    ;
    piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
    pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
    if (pcVar3 == (char *)0x0) {
      piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar3 = (char *)(*piVar2 + 0x15);
    }
    else {
      piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
      pcVar3 = pcVar3 + 1;
    }
    iVar4 = __tls_get_addr(&PTR_006714f0);
    *(char **)(iVar4 + 4) = pcVar3;
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_00671040);
    *puVar1 = 0x18000009;
    s2n_calculate_stacktrace();
    uVar5 = 0xffffffff;
  }
  else if (*(int *)(**(int **)(param_2 + 0xb4) + 0x14) == 0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_prf.c:44"
    ;
    piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
    pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
    if (pcVar3 == (char *)0x0) {
      piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar3 = (char *)(*piVar2 + 0x15);
    }
    else {
      piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
      pcVar3 = pcVar3 + 1;
    }
    iVar4 = __tls_get_addr(&PTR_006714f0);
    *(char **)(iVar4 + 4) = pcVar3;
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_00671040);
    *puVar1 = 0x18000009;
    s2n_calculate_stacktrace();
    uVar5 = 0xffffffff;
  }
  else {
    local_18 = (uint *)**(int **)(**(int **)(param_2 + 0xb4) + 0x14);
    if (local_18 == (uint *)0x0) {
      puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar1 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_prf.c:46"
      ;
      piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
      if (pcVar3 == (char *)0x0) {
        piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar3 = (char *)(*piVar2 + 0x15);
      }
      else {
        piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
        pcVar3 = pcVar3 + 1;
      }
      iVar4 = __tls_get_addr(&PTR_006714f0);
      *(char **)(iVar4 + 4) = pcVar3;
      puVar1 = (undefined4 *)__tls_get_addr(&PTR_00671040);
      *puVar1 = 0x18000009;
      s2n_calculate_stacktrace();
      uVar5 = 0xffffffff;
    }
    else {
      local_21 = 0;
      local_1c = 0;
      local_14 = 0;
      if (*local_18 == 3) {
        local_21 = *(undefined1 *)((int)local_18 + 6);
      }
      else {
        iVar4 = FUN_00514ee0(*(undefined4 *)(*(int *)(**(int **)(param_2 + 0xb4) + 0x14) + 4),
                             &local_21);
        if (iVar4 < 0) {
          return 0xffffffff;
        }
      }
      local_1c = (uint)(byte)local_18[6];
      if ((*(byte *)(param_2 + 0xac) < 0x20) || (*local_18 == 2)) {
        uVar6 = *local_18;
        if (uVar6 == 3) {
          local_14 = (uint)(byte)local_18[1];
        }
        else if (uVar6 < 4) {
          if (uVar6 == 1) {
            local_14 = (uint)(byte)local_18[1];
          }
          else if (uVar6 == 2) {
            local_14 = (uint)(byte)local_18[1];
          }
        }
      }
      uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_44 = 0;
      local_34 = 0;
      local_2c = 0;
      uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_54 = 0;
      uStack_30 = uStack_40;
      uStack_28 = uStack_40;
      iVar4 = FUN_004f3c00(&local_54,param_1,0xa0);
      if (iVar4 < 0) {
        uVar5 = 0xffffffff;
      }
      else {
        iVar4 = FUN_00481ea4(&local_44,&local_54);
        if (iVar4 < 0) {
          uVar5 = 0xffffffff;
        }
        else {
          local_20 = 0;
          local_20 = FUN_00482df8(&local_44,local_21);
          if (local_20 == 0) {
            puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
            *puVar1 =
            "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_prf.c:90"
            ;
            piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
            pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
            if (pcVar3 == (char *)0x0) {
              piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
              pcVar3 = (char *)(*piVar2 + 0x15);
            }
            else {
              piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
              pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
              pcVar3 = pcVar3 + 1;
            }
            iVar4 = __tls_get_addr(&PTR_006714f0);
            *(char **)(iVar4 + 4) = pcVar3;
            puVar1 = (undefined4 *)__tls_get_addr(&PTR_00671040);
            *puVar1 = 0x18000009;
            s2n_calculate_stacktrace();
            uVar5 = 0xffffffff;
          }
          else {
            iVar4 = FUN_004f3c00(param_1 + 0xa0,local_20,local_21);
            if (iVar4 < 0) {
              uVar5 = 0xffffffff;
            }
            else {
              local_20 = FUN_00482df8(&local_44,local_21);
              if (local_20 == 0) {
                puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                *puVar1 =
                "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_prf.c:94"
                ;
                piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
                pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
                if (pcVar3 == (char *)0x0) {
                  piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
                  pcVar3 = (char *)(*piVar2 + 0x15);
                }
                else {
                  piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
                  pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
                  pcVar3 = pcVar3 + 1;
                }
                iVar4 = __tls_get_addr(&PTR_006714f0);
                *(char **)(iVar4 + 4) = pcVar3;
                puVar1 = (undefined4 *)__tls_get_addr(&PTR_00671040);
                *puVar1 = 0x18000009;
                s2n_calculate_stacktrace();
                uVar5 = 0xffffffff;
              }
              else {
                iVar4 = FUN_004f3c00(param_1 + 0xb0,local_20,local_21);
                if (iVar4 < 0) {
                  uVar5 = 0xffffffff;
                }
                else {
                  local_20 = FUN_00482df8(&local_44,local_1c);
                  if (local_20 == 0) {
                    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                    *puVar1 =
                    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_prf.c:99"
                    ;
                    piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
                    pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
                    if (pcVar3 == (char *)0x0) {
                      piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
                      pcVar3 = (char *)(*piVar2 + 0x15);
                    }
                    else {
                      piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
                      pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
                      pcVar3 = pcVar3 + 1;
                    }
                    iVar4 = __tls_get_addr(&PTR_006714f0);
                    *(char **)(iVar4 + 4) = pcVar3;
                    puVar1 = (undefined4 *)__tls_get_addr(&PTR_00671040);
                    *puVar1 = 0x18000009;
                    s2n_calculate_stacktrace();
                    uVar5 = 0xffffffff;
                  }
                  else {
                    iVar4 = FUN_004f3c00(param_1 + 0xc0,local_20,local_1c);
                    if (iVar4 < 0) {
                      uVar5 = 0xffffffff;
                    }
                    else {
                      local_20 = FUN_00482df8(&local_44,local_1c);
                      if (local_20 == 0) {
                        puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                        *puVar1 =
                        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_prf.c:103"
                        ;
                        piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
                        pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
                        if (pcVar3 == (char *)0x0) {
                          piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
                          pcVar3 = (char *)(*piVar2 + 0x15);
                        }
                        else {
                          piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
                          pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
                          pcVar3 = pcVar3 + 1;
                        }
                        iVar4 = __tls_get_addr(&PTR_006714f0);
                        *(char **)(iVar4 + 4) = pcVar3;
                        puVar1 = (undefined4 *)__tls_get_addr(&PTR_00671040);
                        *puVar1 = 0x18000009;
                        s2n_calculate_stacktrace();
                        uVar5 = 0xffffffff;
                      }
                      else {
                        iVar4 = FUN_004f3c00(param_1 + 0xd0,local_20,local_1c);
                        if (iVar4 < 0) {
                          uVar5 = 0xffffffff;
                        }
                        else {
                          local_20 = FUN_00482df8(&local_44,local_14);
                          if (local_20 == 0) {
                            puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                            *puVar1 =
                            "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_prf.c:108"
                            ;
                            piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
                            pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
                            if (pcVar3 == (char *)0x0) {
                              piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
                              pcVar3 = (char *)(*piVar2 + 0x15);
                            }
                            else {
                              piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
                              pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
                              pcVar3 = pcVar3 + 1;
                            }
                            iVar4 = __tls_get_addr(&PTR_006714f0);
                            *(char **)(iVar4 + 4) = pcVar3;
                            puVar1 = (undefined4 *)__tls_get_addr(&PTR_00671040);
                            *puVar1 = 0x18000009;
                            s2n_calculate_stacktrace();
                            uVar5 = 0xffffffff;
                          }
                          else {
                            iVar4 = FUN_004f3c00(param_1 + 0xe0,local_20,local_14);
                            if (iVar4 < 0) {
                              uVar5 = 0xffffffff;
                            }
                            else {
                              local_20 = FUN_00482df8(&local_44,local_14);
                              if (local_20 == 0) {
                                puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                                *puVar1 =
                                "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_prf.c:112"
                                ;
                                piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
                                pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
                                if (pcVar3 == (char *)0x0) {
                                  piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
                                  pcVar3 = (char *)(*piVar2 + 0x15);
                                }
                                else {
                                  piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
                                  pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
                                  pcVar3 = pcVar3 + 1;
                                }
                                iVar4 = __tls_get_addr(&PTR_006714f0);
                                *(char **)(iVar4 + 4) = pcVar3;
                                puVar1 = (undefined4 *)__tls_get_addr(&PTR_00671040);
                                *puVar1 = 0x18000009;
                                s2n_calculate_stacktrace();
                                uVar5 = 0xffffffff;
                              }
                              else {
                                iVar4 = FUN_004f3c00(param_1 + 0xf0,local_20,local_14);
                                if (iVar4 < 0) {
                                  uVar5 = 0xffffffff;
                                }
                                else {
                                  uVar5 = 0;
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
    }
  }
  return uVar5;
}
