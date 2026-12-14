// 功能：TLS 重协商：清理重协商状态并释放相关缓冲；先检查 param_1 是否为空；把结果写入输出参数 *param_1；主要调用 s2n_connection_wipe；返回计算结果或状态码。
// 名称：s2n_renegotiate_wipe
// 地址：0x4cc540
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s2n_renegotiate_wipe(byte *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  int local_60;
  byte local_59;
  int local_58;
  byte local_51;
  int local_50;
  byte local_49;
  int local_48;
  byte local_43;
  byte local_42;
  byte local_41;
  undefined4 local_40;
  undefined4 local_3c;
  byte local_35;
  undefined4 local_34;
  undefined4 local_30;
  byte local_29;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  byte local_15;
  byte local_14;
  byte local_13;
  undefined2 local_12;

  if (param_1 == (byte *)0x0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_renegotiate.c:59"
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
  else if ((*(int *)(param_1 + 0x68) == 1) || (cVar1 = FUN_004fc1fc(), cVar1 == '\x01')) {
    if (*(int *)(param_1 + 0x588) == *(int *)(param_1 + 0x584)) {
      if (*(int *)(param_1 + 0x5a8) == *(int *)(param_1 + 0x5a4)) {
        if (*(int *)(param_1 + 0x5c8) == *(int *)(param_1 + 0x5c4)) {
          local_64 = *(undefined4 *)(param_1 + 0xb4);
          param_1[0xb4] = 0;
          param_1[0xb5] = 0;
          param_1[0xb6] = 0;
          param_1[0xb7] = 0;
          local_12 = *(undefined2 *)(param_1 + 0x6b8);
          local_13 = param_1[0xac];
          local_14 = param_1[0xab];
          local_15 = param_1[0xaa];
          if (local_13 < 0x22) {
            local_20 = *(undefined4 *)(param_1 + 0x6d8);
            uStack_1c = *(undefined4 *)(param_1 + 0x6dc);
            local_28 = *(undefined4 *)(param_1 + 0x6e0);
            uStack_24 = *(undefined4 *)(param_1 + 0x6e4);
            local_29 = (param_1[1] & 1) != 0;
            local_30 = *(undefined4 *)(param_1 + 0x18);
            local_34 = *(undefined4 *)(param_1 + 0x20);
            local_35 = (param_1[1] & 3) >> 1 != 0;
            local_3c = *(undefined4 *)(param_1 + 0x1c);
            local_40 = *(undefined4 *)(param_1 + 0x24);
            param_1[1] = param_1[1] & 0xfe;
            param_1[1] = param_1[1] & 0xfd;
            local_41 = (*param_1 & 0xf) >> 3 != 0;
            if ((bool)local_41) {
              local_43 = param_1[0x698];
              local_94 = 0;
              uStack_8c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              uStack_88 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              local_90 = 0;
              local_80 = 0;
              local_78 = 0;
              local_70 = 0;
              uStack_6c = 0;
              uStack_7c = uStack_8c;
              uStack_74 = uStack_8c;
              uStack_68 = uStack_8c;
              local_42 = local_43;
              if ((local_43 == 0) ||
                 (local_48 = FUN_004f4544(&local_94,param_1 + 0x668,local_43), local_48 != 0)) {
                local_c4 = 0;
                uStack_bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                uStack_b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                local_c0 = 0;
                local_b0 = 0;
                local_a8 = 0;
                local_a0 = 0;
                uStack_9c = 0;
                local_49 = local_42;
                uStack_ac = uStack_bc;
                uStack_a4 = uStack_bc;
                uStack_98 = uStack_bc;
                if ((local_42 == 0) ||
                   (local_50 = FUN_004f4544(&local_c4,param_1 + 0x638,local_42), local_50 != 0)) {
                  iVar5 = s2n_connection_wipe(param_1);
                  if (iVar5 < 0) {
                    uVar6 = 0xffffffff;
                  }
                  else {
                    uVar6 = FUN_004a71e4(param_1 + 0xb0);
                    cVar1 = FUN_004fbab4(uVar6);
                    if (cVar1 == '\x01') {
                      *(undefined4 *)(param_1 + 0xb0) = local_64;
                      local_64 = 0;
                      *(undefined4 *)(param_1 + 0x240) = *(undefined4 *)(param_1 + 0xb0);
                      *(undefined4 *)(param_1 + 0x244) = *(undefined4 *)(param_1 + 0xb0);
                      uVar6 = FUN_004a3d48(param_1,local_12);
                      cVar1 = FUN_004fbab4(uVar6);
                      if (cVar1 == '\x01') {
                        local_51 = local_42;
                        if ((local_42 == 0) ||
                           (local_58 = FUN_004f4544(param_1 + 0x668,&local_94,local_42),
                           local_58 != 0)) {
                          local_59 = local_42;
                          if ((local_42 == 0) ||
                             (local_60 = FUN_004f4544(param_1 + 0x638,&local_c4,local_42),
                             local_60 != 0)) {
                            param_1[0x698] = local_42;
                            param_1[0xac] = local_13;
                            param_1[0xab] = local_14;
                            param_1[0xaa] = local_15;
                            *(undefined4 *)(param_1 + 0x6d8) = local_20;
                            *(undefined4 *)(param_1 + 0x6dc) = uStack_1c;
                            *(undefined4 *)(param_1 + 0x6e0) = local_28;
                            *(undefined4 *)(param_1 + 0x6e4) = uStack_24;
                            param_1[1] = param_1[1] & 0xfe | local_29 & 1;
                            *(undefined4 *)(param_1 + 0x18) = local_30;
                            *(undefined4 *)(param_1 + 0x20) = local_34;
                            param_1[1] = param_1[1] & 0xfd | (local_35 & 1) << 1;
                            *(undefined4 *)(param_1 + 0x1c) = local_3c;
                            *(undefined4 *)(param_1 + 0x24) = local_40;
                            *param_1 = *param_1 & 0xf7 | (local_41 & 1) << 3;
                            param_1[0x6b0] = param_1[0x6b0] | 8;
                            uVar6 = 0;
                          }
                          else {
                            puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                            *puVar2 =
                            "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_renegotiate.c:141"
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
                        }
                        else {
                          puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                          *puVar2 =
                          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_renegotiate.c:140"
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
                else {
                  puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                  *puVar2 =
                  "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_renegotiate.c:124"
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
              }
              else {
                puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                *puVar2 =
                "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_renegotiate.c:122"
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
            }
            else {
              puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
              *puVar2 =
              "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_renegotiate.c:115"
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
              *puVar2 = 0x1400004c;
              s2n_calculate_stacktrace();
              uVar6 = 0xffffffff;
            }
          }
          else {
            puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
            *puVar2 =
            "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_renegotiate.c:92"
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
            *puVar2 = 0x1400003e;
            s2n_calculate_stacktrace();
            uVar6 = 0xffffffff;
          }
          FUN_004a71e4(&local_64);
        }
        else {
          puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
          *puVar2 =
          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_renegotiate.c:73"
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
          uVar6 = 0xffffffff;
        }
      }
      else {
        puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar2 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_renegotiate.c:72"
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
        uVar6 = 0xffffffff;
      }
    }
    else {
      puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar2 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_renegotiate.c:71"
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
      uVar6 = 0xffffffff;
    }
  }
  else {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_renegotiate.c:65"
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
    *puVar2 = 0x1400004c;
    s2n_calculate_stacktrace();
    uVar6 = 0xffffffff;
  }
  return uVar6;
}
