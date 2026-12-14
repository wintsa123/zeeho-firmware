// 功能：组合记录解密：拼接分片记录后解密复合记录；主要调用 __aeabi_uidivmod、FUN_00482df8、FUN_00514ee0、FUN_004fc820；失败返回 -1。
// 名称：FUN_004c8074
// 地址：0x4c8074
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
FUN_004c8074(int param_1,int param_2,undefined1 param_3,ushort param_4,undefined4 param_5,
            undefined4 *param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int extraout_r1;
  undefined4 uVar5;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  int local_60;
  byte local_59;
  int local_58;
  uint uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [16];
  undefined4 local_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int local_28;
  uint local_24;
  int local_20;
  uint local_1c;
  int local_18;
  ushort local_12;

  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_38 = param_5;
  uStack_34 = (uint)*(byte *)(**(int **)(param_1 + 0x14) + 5);
  local_18 = FUN_00482df8(param_2 + 0x574,5);
  if (local_18 == 0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_record_read_composite.c:44"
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
    uStack_54 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_58 = 0;
    local_58 = FUN_00482df8(param_2 + 0x594,param_4);
    uStack_54 = (uint)param_4;
    if (local_58 == 0) {
      puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar1 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_record_read_composite.c:47"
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
      local_59 = 0;
      local_12 = param_4;
      iVar4 = FUN_00514ee0(*param_6,&local_59);
      if (iVar4 < 0) {
        uVar5 = 0xffffffff;
      }
      else if (local_12 < local_59) {
        puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar1 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_record_read_composite.c:53"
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
        local_12 = local_12 - local_59;
        local_60 = 0;
        iVar4 = (**(code **)(**(int **)(param_1 + 0x14) + 0x14))
                          (param_8,param_7,param_3,*(undefined1 *)(param_2 + 0xac),local_12,
                           &local_60);
        if (iVar4 < 0) {
          uVar5 = 0xffffffff;
        }
        else if ((int)(uint)local_12 < local_60) {
          puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
          *puVar1 =
          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_record_read_composite.c:64"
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
          local_12 = local_12 - (short)local_60;
          if (0x1f < *(byte *)(param_2 + 0xac)) {
            local_78 = 0;
            iVar4 = FUN_004fc820(local_12,*(undefined1 *)(**(int **)(param_1 + 0x14) + 5),&local_78)
            ;
            if (iVar4 < 0) {
              return 0xffffffff;
            }
            local_12 = (ushort)local_78;
          }
          if (uStack_54 == 0) {
            puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
            *puVar1 =
            "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_record_read_composite.c:74"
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
            __aeabi_uidivmod(uStack_54,uStack_34);
            if (extraout_r1 == 0) {
              local_1c = uStack_34;
              if ((uStack_34 == 0) ||
                 (local_20 = FUN_004f4544(auStack_48,local_58 + (uStack_54 - uStack_34),uStack_34),
                 local_20 != 0)) {
                iVar4 = (**(code **)(**(int **)(param_1 + 0x14) + 8))
                                  (param_8,&local_38,&local_58,&local_58);
                if (iVar4 < 0) {
                  uVar5 = 0xffffffff;
                }
                else {
                  local_24 = uStack_34;
                  if ((uStack_34 == 0) ||
                     (local_28 = FUN_004f4544(param_5,auStack_48,uStack_34), local_28 != 0)) {
                    if (uStack_54 == 0) {
                      puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                      *puVar1 =
                      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_record_read_composite.c:86"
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
                      local_64 = 0;
                      iVar4 = FUN_004fc820(local_12,*(byte *)((uStack_54 - 1) + local_58) + 1,
                                           &local_64);
                      if (iVar4 < 0) {
                        uVar5 = 0xffffffff;
                      }
                      else {
                        local_12 = (ushort)local_64;
                        uStack_6c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                        uStack_68 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                        local_74 = param_7;
                        uStack_70 = 8;
                        iVar4 = FUN_005174c4(&local_74);
                        if (iVar4 < 0) {
                          uVar5 = 0xffffffff;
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
                            else if ((*(byte *)(param_2 + 0xac) < 0x20) ||
                                    (iVar4 = FUN_00482cec(param_2 + 0x594,
                                                          *(undefined1 *)
                                                           (**(int **)(param_1 + 0x14) + 5)),
                                    -1 < iVar4)) {
                              iVar4 = FUN_004829c8(param_2 + 0x594,
                                                   (*(int *)(param_2 + 0x5a8) -
                                                   *(int *)(param_2 + 0x5a4)) - (uint)local_12);
                              if (iVar4 < 0) {
                                uVar5 = 0xffffffff;
                              }
                              else {
                                *(undefined4 *)(param_2 + 0x5d4) = 1;
                                uVar5 = 0;
                              }
                            }
                            else {
                              uVar5 = 0xffffffff;
                            }
                          }
                        }
                      }
                    }
                  }
                  else {
                    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                    *puVar1 =
                    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_record_read_composite.c:83"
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
                }
              }
              else {
                puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                *puVar1 =
                "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_record_read_composite.c:78"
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
            }
            else {
              puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
              *puVar1 =
              "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_record_read_composite.c:75"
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
  return uVar5;
}
