// 功能：流密码记录解密：解密流密码记录并校验 MAC；主要调用 FUN_00482df8、FUN_00514ee0、FUN_0051626a、FUN_00515e98；失败返回 -1。
// 名称：FUN_004c8940
// 地址：0x4c8940
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
FUN_004c8940(int param_1,int param_2,undefined4 param_3,ushort param_4,undefined4 param_5,
            undefined4 *param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_7c [64];
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  byte local_29;
  int local_28;
  uint uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  ushort local_16;
  int local_14;

  local_14 = FUN_00482df8(param_2 + 0x574,5);
  if (local_14 == 0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_record_read_stream.c:40"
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
    uStack_24 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_28 = 0;
    local_28 = FUN_00482df8(param_2 + 0x594,param_4);
    uStack_24 = (uint)param_4;
    if (local_28 == 0) {
      puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar1 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_record_read_stream.c:43"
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
      local_29 = 0;
      local_16 = param_4;
      iVar4 = FUN_00514ee0(*param_6,&local_29);
      if (iVar4 < 0) {
        uVar5 = 0xffffffff;
      }
      else if (local_16 < local_29) {
        puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar1 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_record_read_stream.c:49"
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
        *puVar1 = 0x1800000a;
        s2n_calculate_stacktrace();
        uVar5 = 0xffffffff;
      }
      else {
        local_16 = local_16 - local_29;
        iVar4 = (**(code **)(**(int **)(param_1 + 0x14) + 4))(param_8,&local_28,&local_28);
        if (iVar4 < 0) {
          uVar5 = 0xffffffff;
        }
        else {
          *(char *)(local_14 + 3) = (char)(local_16 >> 8);
          *(char *)(local_14 + 4) = (char)local_16;
          iVar4 = FUN_0051626a(param_6);
          if (iVar4 < 0) {
            uVar5 = 0xffffffff;
          }
          else {
            iVar4 = FUN_00515e98(param_6,param_7,8);
            if (iVar4 < 0) {
              uVar5 = 0xffffffff;
            }
            else {
              if (*(char *)(param_2 + 0xac) == '\x1e') {
                iVar4 = FUN_00515e98(param_6,local_14,1);
                if (iVar4 < 0) {
                  return 0xffffffff;
                }
                iVar4 = FUN_00515e98(param_6,local_14 + 3,2);
                if (iVar4 < 0) {
                  return 0xffffffff;
                }
              }
              else {
                iVar4 = FUN_00515e98(param_6,local_14,5);
                if (iVar4 < 0) {
                  return 0xffffffff;
                }
              }
              uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              local_3c = param_7;
              uStack_38 = 8;
              iVar4 = FUN_005174c4(&local_3c);
              if (iVar4 < 0) {
                uVar5 = 0xffffffff;
              }
              else {
                iVar4 = FUN_00515e98(param_6,local_28,local_16);
                if (iVar4 < 0) {
                  uVar5 = 0xffffffff;
                }
                else if (local_29 < 0x41) {
                  iVar4 = FUN_005160a8(param_6,auStack_7c,local_29);
                  if (iVar4 < 0) {
                    uVar5 = 0xffffffff;
                  }
                  else {
                    iVar4 = FUN_00516478((uint)local_16 + local_28,auStack_7c,local_29);
                    if (iVar4 < 0) {
                      iVar4 = FUN_00482b7a(param_2 + 0x594);
                      if (iVar4 < 0) {
                        uVar5 = 0xffffffff;
                      }
                      else {
                        puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                        *puVar1 =
                        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_record_read_stream.c:80"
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
                    else {
                      iVar4 = FUN_0048297c(param_2 + 0x594);
                      if (iVar4 < 0) {
                        uVar5 = 0xffffffff;
                      }
                      else {
                        iVar4 = FUN_0048297c(param_2 + 0x574);
                        if (iVar4 < 0) {
                          uVar5 = 0xffffffff;
                        }
                        else {
                          iVar4 = FUN_004829c8(param_2 + 0x594,
                                               (*(int *)(param_2 + 0x5a8) -
                                               *(int *)(param_2 + 0x5a4)) - (uint)local_16);
                          if (iVar4 < 0) {
                            uVar5 = 0xffffffff;
                          }
                          else {
                            *(undefined4 *)(param_2 + 0x5d4) = 1;
                            uVar5 = 0;
                          }
                        }
                      }
                    }
                  }
                }
                else {
                  puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                  *puVar1 =
                  "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_record_read_stream.c:75"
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
                  *puVar1 = 0x1800000a;
                  s2n_calculate_stacktrace();
                  uVar5 = 0xffffffff;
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
