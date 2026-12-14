// 功能：服务端 NewSessionTicket 消息：接收并解析 TLS 1.3 NewSessionTicket 消息；先检查 param_1、param_2 是否为空；主要调用 s2n_connection_get_session_length、s2n_connection_get_session；返回计算结果或状态码。
// 名称：FUN_004e0490
// 地址：0x4e0490
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004e0490(int param_1,int param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 unaff_r4;
  undefined4 uVar6;
  undefined4 local_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  uint local_144;
  undefined4 local_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  short local_12e;
  undefined4 local_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 local_11c;
  undefined1 auStack_118 [251];
  undefined1 local_1d;
  uint local_1c;
  undefined2 local_16;
  int local_14;

  if (param_1 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_server_new_session_ticket.c:331"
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
  else if (param_2 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_server_new_session_ticket.c:332"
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
  else if (*(int *)(param_1 + 4) == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_server_new_session_ticket.c:333"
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
  else if (*(byte *)(param_1 + 0xac) < 0x22) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_server_new_session_ticket.c:335"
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
    *puVar2 = 0x14000002;
    s2n_calculate_stacktrace();
    uVar6 = 0xffffffff;
  }
  else if (*(int *)(param_1 + 0x68) == 1) {
    if ((**(byte **)(param_1 + 4) & 1) == 0) {
      uVar6 = 0;
    }
    else {
      local_14 = param_1 + 0xbb4;
      local_1c = 0;
      iVar5 = FUN_00484e98(param_2,&local_1c);
      if (iVar5 < 0) {
        uVar6 = 0xffffffff;
      }
      else if (local_1c < 0x93a81) {
        if (local_1c == 0) {
          uVar6 = 0;
        }
        else {
          *(uint *)(param_1 + 0xbb0) = local_1c;
          iVar5 = FUN_00484e98(param_2,local_14 + 0x10);
          if (iVar5 < 0) {
            uVar6 = 0xffffffff;
          }
          else {
            local_1d = 0;
            iVar5 = FUN_00484ba0(param_2,&local_1d);
            if (iVar5 < 0) {
              uVar6 = 0xffffffff;
            }
            else {
              local_11c = 0;
              memset(auStack_118,0,0xfb);
              uStack_128 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              uStack_124 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              uStack_120 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              local_12c = 0;
              iVar5 = FUN_004f3c00(&local_12c,&local_11c,local_1d);
              if (iVar5 < 0) {
                uVar6 = 0xffffffff;
              }
              else {
                iVar5 = FUN_004831bc(param_2,local_12c,local_1d);
                if (iVar5 < 0) {
                  uVar6 = 0xffffffff;
                }
                else {
                  iVar5 = FUN_004dfd2c(param_1,&local_12c,local_14);
                  if (iVar5 < 0) {
                    uVar6 = 0xffffffff;
                  }
                  else {
                    local_12e = 0;
                    iVar5 = FUN_00484c16(param_2,&local_12e);
                    if (iVar5 < 0) {
                      uVar6 = 0xffffffff;
                    }
                    else if (local_12e == 0) {
                      puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                      *puVar2 =
                      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_server_new_session_ticket.c:377"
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
                      iVar5 = FUN_004f7a94(param_1 + 0xba0,local_12e);
                      if (iVar5 < 0) {
                        uVar6 = 0xffffffff;
                      }
                      else {
                        iVar5 = FUN_00482e40(param_2,param_1 + 0xba0);
                        if (iVar5 < 0) {
                          uVar6 = 0xffffffff;
                        }
                        else {
                          iVar5 = FUN_00487242(7,param_1,param_2);
                          if (iVar5 < 0) {
                            uVar6 = 0xffffffff;
                          }
                          else {
                            if (*(int *)(*(int *)(param_1 + 4) + 0xd0) != 0) {
                              local_16 = s2n_connection_get_session_length(param_1);
                              uStack_13c = *(undefined4 *)
                                            ((undefined1  [16])0x0 + (undefined1  [16])0x4);
                              uStack_138 = *(undefined4 *)
                                            ((undefined1  [16])0x0 + (undefined1  [16])0x8);
                              uStack_134 = *(undefined4 *)
                                            ((undefined1  [16])0x0 + (undefined1  [16])0xc);
                              local_140 = 0;
                              iVar5 = FUN_004f7a94(&local_140,local_16);
                              if (iVar5 < 0) {
                                unaff_r4 = 0xffffffff;
                                bVar1 = false;
                              }
                              else {
                                iVar5 = s2n_connection_get_session(param_1,local_140,uStack_13c);
                                if (iVar5 < 0) {
                                  unaff_r4 = 0xffffffff;
                                  bVar1 = false;
                                }
                                else {
                                  local_154 = local_140;
                                  uStack_150 = uStack_13c;
                                  uStack_14c = uStack_138;
                                  uStack_148 = uStack_134;
                                  local_144 = local_1c;
                                  iVar5 = (**(code **)(*(int *)(param_1 + 4) + 0xd0))
                                                    (param_1,*(undefined4 *)
                                                              (*(int *)(param_1 + 4) + 0xd4),
                                                     &local_154);
                                  if (iVar5 < 0) {
                                    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                                    *puVar2 =
                                    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_server_new_session_ticket.c:395"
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
                                    *puVar2 = 0x14000040;
                                    s2n_calculate_stacktrace();
                                    unaff_r4 = 0xffffffff;
                                    bVar1 = false;
                                  }
                                  else {
                                    bVar1 = true;
                                  }
                                }
                              }
                              FUN_004f89f4(&local_140);
                              if (!bVar1) {
                                return unaff_r4;
                              }
                            }
                            uVar6 = 0;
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
      else {
        puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar2 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_server_new_session_ticket.c:351"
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
        *puVar2 = 0x14000002;
        s2n_calculate_stacktrace();
        uVar6 = 0xffffffff;
      }
    }
  }
  else {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_server_new_session_ticket.c:336"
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
    *puVar2 = 0x14000002;
    s2n_calculate_stacktrace();
    uVar6 = 0xffffffff;
  }
  return uVar6;
}
