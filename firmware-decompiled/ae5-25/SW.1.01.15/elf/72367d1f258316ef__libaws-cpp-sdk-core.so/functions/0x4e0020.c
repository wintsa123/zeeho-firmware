// 功能：服务端 NewSessionTicket 消息：把 TLS 1.3 新会话票据字段写入输出缓冲；先检查 param_1、param_2 是否为空；主要调用 FUN_00484bca、FUN_00484e7a、FUN_004df868、FUN_004fbab4；返回计算结果或状态码。
// 名称：FUN_004e0020
// 地址：0x4e0020
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004e0020(int param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  uint uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined2 local_3c [2];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int local_14;

  if (param_1 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_server_new_session_ticket.c:264"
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
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_server_new_session_ticket.c:265"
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
    local_14 = param_1 + 0xbb4;
    iVar5 = FUN_00484bca(param_2,4);
    if (iVar5 < 0) {
      uVar6 = 0xffffffff;
    }
    else {
      local_20 = 0;
      uStack_1c = 0;
      uStack_18 = 0;
      iVar5 = FUN_00484e7a(param_2,&local_20);
      if (iVar5 < 0) {
        uVar6 = 0xffffffff;
      }
      else {
        local_24 = 0;
        uVar6 = FUN_004df868(param_1,&local_24);
        cVar1 = FUN_004fbab4(uVar6);
        if (cVar1 == '\x01') {
          iVar5 = FUN_00484fa4(param_2,local_24);
          if (iVar5 < 0) {
            uVar6 = 0xffffffff;
          }
          else {
            local_28 = 0;
            uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            local_38 = 0;
            iVar5 = FUN_004f3c00(&local_38,&local_28,4);
            if (iVar5 < 0) {
              uVar6 = 0xffffffff;
            }
            else {
              uVar6 = FUN_004f9b4c(&local_38);
              cVar1 = FUN_004fbab4(uVar6);
              if (cVar1 == '\x01') {
                uVar6 = FUN_004dfb58(&local_38,local_14 + 0x10);
                cVar1 = FUN_004fbab4(uVar6);
                if (cVar1 == '\x01') {
                  iVar5 = FUN_00484fa4(param_2,*(undefined4 *)(local_14 + 0x10));
                  if (iVar5 < 0) {
                    uVar6 = 0xffffffff;
                  }
                  else {
                    local_3c[0] = 0;
                    uStack_48 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                    uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                    uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                    local_4c = 0;
                    iVar5 = FUN_004f3c00(&local_4c,local_3c,2);
                    if (iVar5 < 0) {
                      uVar6 = 0xffffffff;
                    }
                    else {
                      uVar6 = FUN_004dfa48(*(undefined2 *)(param_1 + 0xc7a),&local_4c);
                      cVar1 = FUN_004fbab4(uVar6);
                      if (cVar1 == '\x01') {
                        iVar5 = FUN_00484bca(param_2,uStack_48 & 0xff);
                        if (iVar5 < 0) {
                          uVar6 = 0xffffffff;
                        }
                        else {
                          iVar5 = FUN_00483862(param_2,local_4c,uStack_48);
                          if (iVar5 < 0) {
                            uVar6 = 0xffffffff;
                          }
                          else {
                            iVar5 = FUN_004dfd2c(param_1,&local_4c,local_14);
                            if (iVar5 < 0) {
                              uVar6 = 0xffffffff;
                            }
                            else {
                              local_58 = 0;
                              uStack_54 = 0;
                              uStack_50 = 0;
                              iVar5 = FUN_00484d36(param_2,&local_58);
                              if (iVar5 < 0) {
                                uVar6 = 0xffffffff;
                              }
                              else {
                                iVar5 = FUN_004d1f50(param_1,param_2);
                                if (iVar5 < 0) {
                                  uVar6 = 0xffffffff;
                                }
                                else {
                                  iVar5 = FUN_0048548a(&local_58);
                                  if (iVar5 < 0) {
                                    uVar6 = 0xffffffff;
                                  }
                                  else {
                                    iVar5 = FUN_00487198(7,param_1,param_2);
                                    if (iVar5 < 0) {
                                      uVar6 = 0xffffffff;
                                    }
                                    else {
                                      iVar5 = FUN_0048548a(&local_20);
                                      if (iVar5 < 0) {
                                        uVar6 = 0xffffffff;
                                      }
                                      else if (*(short *)(param_1 + 0xc7a) == -1) {
                                        puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                                        *puVar2 =
                                        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_server_new_session_ticket.c:313"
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
                                        *puVar2 = 0x18000043;
                                        s2n_calculate_stacktrace();
                                        uVar6 = 0xffffffff;
                                      }
                                      else {
                                        *(short *)(param_1 + 0xc7a) =
                                             *(short *)(param_1 + 0xc7a) + 1;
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
  return uVar6;
}
