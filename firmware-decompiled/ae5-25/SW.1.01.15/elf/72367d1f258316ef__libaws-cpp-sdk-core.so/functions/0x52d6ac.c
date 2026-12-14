// 功能：s2nClientHello 解析原始；入参 param_1、param_2、param_3，主要调用 FUN_00481ea4、FUN_004831bc、FUN_00483458、FUN_00484ba0，并写入 p1+0x234 字段，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_0052d6ac
// 地址：0x52d6ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0052d6ac(int param_1,char *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 local_45;
  ushort local_44;
  byte local_41;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined4 *local_14;

  if (param_1 == 0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_client_hello.c:361"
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
    uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_40 = 0;
    local_30 = 0;
    local_28 = 0;
    uStack_2c = uStack_3c;
    uStack_24 = uStack_3c;
    iVar4 = FUN_00481ea4(&local_40,param_1);
    if (iVar4 < 0) {
      uVar5 = 0xffffffff;
    }
    else {
      local_14 = &local_40;
      iVar4 = FUN_004831bc(local_14,param_2,2);
      if (iVar4 < 0) {
        uVar5 = 0xffffffff;
      }
      else {
        *(char *)(param_1 + 0x234) = param_2[1] + *param_2 * '\n';
        iVar4 = FUN_00483458(local_14,param_3,0x20);
        if (iVar4 < 0) {
          uVar5 = 0xffffffff;
        }
        else {
          local_41 = 0;
          iVar4 = FUN_00484ba0(local_14,&local_41);
          if (iVar4 < 0) {
            uVar5 = 0xffffffff;
          }
          else if (local_41 < 0x21) {
            local_18 = FUN_00482df8(local_14,local_41);
            if (local_18 == 0) {
              puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
              *puVar1 =
              "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_client_hello.c:403"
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
              *puVar1 = 0x14000002;
              s2n_calculate_stacktrace();
              uVar5 = 0xffffffff;
            }
            else {
              iVar4 = FUN_004f3c00(param_1 + 0x214,local_18,local_41);
              if (iVar4 < 0) {
                uVar5 = 0xffffffff;
              }
              else {
                local_44 = 0;
                iVar4 = FUN_00484c16(local_14,&local_44);
                if (iVar4 < 0) {
                  uVar5 = 0xffffffff;
                }
                else if (local_44 == 0) {
                  puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                  *puVar1 =
                  "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_client_hello.c:409"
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
                  *puVar1 = 0x14000002;
                  s2n_calculate_stacktrace();
                  uVar5 = 0xffffffff;
                }
                else if ((local_44 & 1) == 0) {
                  local_1c = FUN_00482df8(local_14,local_44);
                  if (local_1c == 0) {
                    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                    *puVar1 =
                    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_client_hello.c:412"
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
                    *puVar1 = 0x14000002;
                    s2n_calculate_stacktrace();
                    uVar5 = 0xffffffff;
                  }
                  else {
                    iVar4 = FUN_004f3c00(param_1 + 0x204,local_1c,local_44);
                    if (iVar4 < 0) {
                      uVar5 = 0xffffffff;
                    }
                    else {
                      local_45 = 0;
                      iVar4 = FUN_00484ba0(local_14,&local_45);
                      if (iVar4 < 0) {
                        uVar5 = 0xffffffff;
                      }
                      else {
                        local_20 = FUN_00482df8(local_14,local_45);
                        if (local_20 == 0) {
                          puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                          *puVar1 =
                          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_client_hello.c:419"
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
                          *puVar1 = 0x14000002;
                          s2n_calculate_stacktrace();
                          uVar5 = 0xffffffff;
                        }
                        else {
                          iVar4 = FUN_004f3c00(param_1 + 0x224,local_20,local_45);
                          if (iVar4 < 0) {
                            uVar5 = 0xffffffff;
                          }
                          else {
                            iVar4 = FUN_00487d10(local_14,param_1 + 0x10);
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
                else {
                  puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                  *puVar1 =
                  "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_client_hello.c:410"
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
                  *puVar1 = 0x14000002;
                  s2n_calculate_stacktrace();
                  uVar5 = 0xffffffff;
                }
              }
            }
          }
          else {
            puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
            *puVar1 =
            "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_client_hello.c:401"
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
            *puVar1 = 0x14000002;
            s2n_calculate_stacktrace();
            uVar5 = 0xffffffff;
          }
        }
      }
    }
  }
  return uVar5;
}
