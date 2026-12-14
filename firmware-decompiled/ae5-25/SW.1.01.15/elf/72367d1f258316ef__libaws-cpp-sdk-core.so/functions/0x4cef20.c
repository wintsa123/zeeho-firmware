// 功能：TLS 会话恢复：解析 TLS 1.3 会话恢复状态和票据时间；先检查 param_1、param_2、param_3 是否为空；主要调用 s2n_psk_set_identity、s2n_psk_set_secret、s2n_psk_configure_early_data、s2n_psk_set_application_protocol；失败返回 -1。
// 名称：FUN_004cef20
// 地址：0x4cef20
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004cef20(int param_1,undefined4 *param_2,int param_3)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  bool bVar7;
  undefined2 local_bc;
  undefined1 local_b9;
  int local_b8;
  byte local_b1;
  undefined8 local_b0;
  int local_a8;
  undefined2 local_a4;
  byte local_a1;
  undefined1 auStack_a0 [36];
  undefined4 local_7c;
  undefined1 auStack_78 [8];
  undefined4 local_70;
  undefined4 uStack_6c;
  uint local_28;
  uint uStack_24;
  int local_1c;
  int local_18;
  int local_14;

  if (param_1 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_resume.c:292"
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
  if (param_2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_resume.c:293"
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
  if (param_3 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_resume.c:294"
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
  memset(auStack_a0,0,0x80);
  uVar6 = FUN_004c0480(auStack_a0,0);
  cVar1 = FUN_004fbab4(uVar6);
  if (cVar1 == '\x01') {
    iVar5 = s2n_psk_set_identity(auStack_a0,*param_2,param_2[1] & 0xffff);
    if (iVar5 < 0) {
      uVar6 = 0xffffffff;
    }
    else {
      local_a1 = 0;
      iVar5 = FUN_00484ba0(param_3,&local_a1);
      if (iVar5 < 0) {
        uVar6 = 0xffffffff;
      }
      else if (local_a1 < 0x22) {
        puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar2 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_resume.c:302"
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
      else {
        local_a4 = 0;
        iVar5 = FUN_004831bc(param_3,&local_a4,2);
        if (iVar5 < 0) {
          uVar6 = 0xffffffff;
        }
        else {
          local_a8 = 0;
          uVar6 = FUN_005283f8(&local_a4,2,&local_a8);
          cVar1 = FUN_004fbab4(uVar6);
          if (cVar1 == '\x01') {
            if (local_a8 == 0) {
              puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
              *puVar2 =
              "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_resume.c:308"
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
              local_7c = *(undefined4 *)(local_a8 + 0x2c);
              iVar5 = FUN_00484fca(param_3,&local_70);
              if (iVar5 < 0) {
                uVar6 = 0xffffffff;
              }
              else {
                local_b0 = 0;
                uVar6 = FUN_0049b7f0(*(undefined4 *)(param_1 + 4),&local_b0);
                cVar1 = FUN_004fbab4(uVar6);
                if (cVar1 == '\x01') {
                  uVar6 = FUN_004ced5c((uint)local_b0,local_b0._4_4_,local_70,uStack_6c);
                  cVar1 = FUN_004fbab4(uVar6);
                  if (cVar1 == '\x01') {
                    iVar5 = FUN_00484e98(param_3,auStack_78);
                    if (iVar5 < 0) {
                      uVar6 = 0xffffffff;
                    }
                    else {
                      local_b1 = 0;
                      iVar5 = FUN_00484ba0(param_3,&local_b1);
                      if (iVar5 < 0) {
                        uVar6 = 0xffffffff;
                      }
                      else if (local_b1 < 0x31) {
                        local_14 = FUN_00482df8(param_3,local_b1);
                        if (local_14 == 0) {
                          puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                          *puVar2 =
                          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_resume.c:329"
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
                          iVar5 = s2n_psk_set_secret(auStack_a0,local_14,local_b1);
                          if (iVar5 < 0) {
                            uVar6 = 0xffffffff;
                          }
                          else {
                            if (*(int *)(param_1 + 0x68) == 0) {
                              iVar5 = FUN_00484fca(param_3,&local_28);
                              if (iVar5 < 0) {
                                uVar6 = 0xffffffff;
                                goto LAB_004cf8b6;
                              }
                              bVar7 = uStack_24 <= local_b0._4_4_;
                              if (local_b0._4_4_ == uStack_24) {
                                bVar7 = local_28 <= (uint)local_b0;
                              }
                              if (bVar7) {
                                puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                                *puVar2 =
                                "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_resume.c:334"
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
                                *puVar2 = 0x1c000048;
                                s2n_calculate_stacktrace();
                                uVar6 = 0xffffffff;
                                goto LAB_004cf8b6;
                              }
                            }
                            local_b8 = 0;
                            iVar5 = FUN_00484e98(param_3,&local_b8);
                            if (iVar5 < 0) {
                              uVar6 = 0xffffffff;
                            }
                            else {
                              if (local_b8 != 0) {
                                iVar5 = s2n_psk_configure_early_data
                                                  (auStack_a0,local_b8,(undefined1)local_a4,
                                                   local_a4._1_1_);
                                if (iVar5 < 0) {
                                  uVar6 = 0xffffffff;
                                  goto LAB_004cf8b6;
                                }
                                local_b9 = 0;
                                iVar5 = FUN_00484ba0(param_3,&local_b9);
                                if (iVar5 < 0) {
                                  uVar6 = 0xffffffff;
                                  goto LAB_004cf8b6;
                                }
                                local_18 = FUN_00482df8(param_3,local_b9);
                                if (local_18 == 0) {
                                  puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                                  *puVar2 =
                                  "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_resume.c:346"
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
                                  goto LAB_004cf8b6;
                                }
                                iVar5 = s2n_psk_set_application_protocol
                                                  (auStack_a0,local_18,local_b9);
                                if (iVar5 < 0) {
                                  uVar6 = 0xffffffff;
                                  goto LAB_004cf8b6;
                                }
                                local_bc = 0;
                                iVar5 = FUN_00484c16(param_3,&local_bc);
                                if (iVar5 < 0) {
                                  uVar6 = 0xffffffff;
                                  goto LAB_004cf8b6;
                                }
                                local_1c = FUN_00482df8(param_3,local_bc);
                                if (local_1c == 0) {
                                  puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                                  *puVar2 =
                                  "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_resume.c:352"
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
                                  goto LAB_004cf8b6;
                                }
                                iVar5 = s2n_psk_set_early_data_context(auStack_a0,local_1c,local_bc)
                                ;
                                if (iVar5 < 0) {
                                  uVar6 = 0xffffffff;
                                  goto LAB_004cf8b6;
                                }
                              }
                              uVar6 = FUN_004c4440(param_1,0);
                              cVar1 = FUN_004fbab4(uVar6);
                              if (cVar1 == '\x01') {
                                uVar6 = FUN_004c14e0(param_1 + 0x538);
                                cVar1 = FUN_004fbab4(uVar6);
                                if (cVar1 == '\x01') {
                                  iVar5 = s2n_connection_append_psk(param_1,auStack_a0);
                                  if (iVar5 < 0) {
                                    uVar6 = 0xffffffff;
                                  }
                                  else {
                                    uVar6 = 0;
                                  }
                                }
                                else {
                                  uVar6 = 0xffffffff;
                                }
                              }
                              else {
                                uVar6 = 0xffffffff;
                              }
                            }
                          }
                        }
                      }
                      else {
                        puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                        *puVar2 =
                        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_resume.c:327"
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
                  }
                  else {
                    uVar6 = 0xffffffff;
                  }
                }
                else {
                  uVar6 = 0xffffffff;
                }
              }
            }
          }
          else {
            uVar6 = 0xffffffff;
          }
        }
      }
    }
  }
  else {
    uVar6 = 0xffffffff;
  }
LAB_004cf8b6:
  FUN_004c0f3c(auStack_a0);
  return uVar6;
}
