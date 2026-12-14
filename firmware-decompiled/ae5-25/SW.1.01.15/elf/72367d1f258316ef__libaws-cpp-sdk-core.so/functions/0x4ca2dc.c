// 功能：TLS 记录写入：把多个分散缓冲区顺序封装为 TLS 记录发送；主要调用 __aeabi_idivmod、FUN_004f3c00、FUN_00514ee0、FUN_004c9144；通过循环遍历或分批处理数据；失败返回 -1。
// 名称：FUN_004ca2dc
// 地址：0x4ca2dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

uint FUN_004ca2dc(int param_1,char param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 uint param_6)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  undefined4 uVar7;
  char extraout_r1;
  int extraout_r1_00;
  undefined4 local_140;
  int iStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  int local_130;
  int iStack_12c;
  undefined4 local_128;
  int iStack_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 local_100;
  undefined4 local_fc;
  ushort local_f6;
  undefined4 local_f4;
  uint uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 local_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  int local_d4;
  int iStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  int local_c4;
  int iStack_c0;
  undefined4 local_bc;
  int iStack_b8;
  undefined4 local_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  ushort local_a2;
  ushort local_a0;
  byte local_9d;
  undefined4 local_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 local_8c;
  undefined1 local_88;
  undefined7 uStack_87;
  undefined1 uStack_80;
  byte local_7c [16];
  undefined4 local_6c;
  int iStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int local_5c;
  int local_58;
  ushort local_54;
  ushort local_52;
  uint local_50;
  ushort local_4a;
  uint local_48;
  uint local_44;
  undefined4 local_40;
  undefined4 local_3c;
  ushort local_36;
  int local_34;
  int local_30;
  ushort local_2a;
  int local_28;
  int local_24;
  int local_20;
  undefined4 *local_1c;
  int local_18;
  ushort local_14;
  byte local_11;

  if ((*(byte *)(param_1 + 2) & 4) == 0) {
    iStack_68 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_6c = 0;
    local_11 = 0;
    local_14 = 0;
    local_7c[0] = 0;
    local_7c[1] = 0;
    local_7c[2] = 0;
    local_7c[3] = 0;
    local_7c[4] = 0;
    local_7c[5] = 0;
    local_7c[6] = 0;
    local_7c[7] = 0;
    local_7c[8] = 0;
    local_7c[9] = 0;
    local_7c[10] = 0;
    local_7c[0xb] = 0;
    local_7c[0xc] = 0;
    local_7c[0xd] = 0;
    local_7c[0xe] = 0;
    local_7c[0xf] = 0;
    local_3c = *(undefined4 *)(param_1 + 0x240);
    local_40 = *(undefined4 *)(param_1 + 0x244);
    if ((*(char *)(param_1 + 0xac) == '\"') && (param_2 == '\x14')) {
      if (*(int *)(param_1 + 0xb0) == 0) {
        puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar3 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_record_write.c:264"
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
        iVar6 = __tls_get_addr(&PTR_006714f0);
        *(char **)(iVar6 + 4) = pcVar5;
        puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
        *puVar3 = 0x18000009;
        s2n_calculate_stacktrace();
        return 0xffffffff;
      }
      *(undefined4 *)(param_1 + 0x240) = *(undefined4 *)(param_1 + 0xb0);
      *(undefined4 *)(param_1 + 0x244) = *(undefined4 *)(param_1 + 0xb0);
    }
    local_18 = *(int *)(param_1 + 0x244) + 0x958;
    local_1c = (undefined4 *)(*(int *)(param_1 + 0x244) + 0x4a0);
    local_20 = *(int *)(param_1 + 0x244) + 8;
    local_24 = **(int **)(param_1 + 0x244);
    local_28 = *(int *)(param_1 + 0x244) + 0x940;
    if (*(int *)(param_1 + 0x68) == 1) {
      local_18 = *(int *)(param_1 + 0x240) + 0x950;
      local_1c = (undefined4 *)(*(int *)(param_1 + 0x240) + 0x10);
      local_20 = *(int *)(param_1 + 0x240) + 4;
      local_24 = **(int **)(param_1 + 0x240);
      local_28 = *(int *)(param_1 + 0x240) + 0x930;
    }
    if (((undefined *)**(undefined4 **)(local_24 + 0x14) == &DAT_0065c610) && (param_2 == '\x17')) {
      puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar3 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_record_write.c:286"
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
      iVar6 = __tls_get_addr(&PTR_006714f0);
      *(char **)(iVar6 + 4) = pcVar5;
      puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
      *puVar3 = 0x14000000;
      s2n_calculate_stacktrace();
      uVar2 = 0xffffffff;
    }
    else {
      local_44 = *(uint *)(*(int *)(local_24 + 0x14) + 8) & 4;
      if (local_44 == 0) {
        local_48 = 0xd;
      }
      else {
        local_48 = 5;
      }
      local_8c = 0;
      local_88 = 0;
      uStack_87 = 0;
      uStack_80 = 0;
      if (local_48 < 0xe) {
        uStack_98 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_94 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_90 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_9c = 0;
        iVar6 = FUN_004f3c00(&local_9c,&local_8c,local_48);
        if (iVar6 < 0) {
          uVar2 = 0xffffffff;
        }
        else if (((*(byte *)(param_1 + 1) & 0x80) == 0) &&
                (*(int *)(param_1 + 0x5c8) != *(int *)(param_1 + 0x5c4))) {
          puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
          *puVar3 =
          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_record_write.c:294"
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
          iVar6 = __tls_get_addr(&PTR_006714f0);
          *(char **)(iVar6 + 4) = pcVar5;
          puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
          *puVar3 = 0x14000046;
          s2n_calculate_stacktrace();
          uVar2 = 0xffffffff;
        }
        else {
          local_9d = 0;
          iVar6 = FUN_00514ee0(*local_1c,&local_9d);
          if (iVar6 < 0) {
            uVar2 = 0xffffffff;
          }
          else {
            local_a0 = 0;
            uVar7 = FUN_004c9144(param_1,&local_a0);
            cVar1 = FUN_004fbab4(uVar7);
            if (cVar1 == '\x01') {
              if (local_a0 <= param_6) {
                param_6 = (uint)local_a0;
              }
              local_4a = (ushort)param_6;
              local_a2 = 0;
              uVar7 = FUN_004c8efc(param_1,&local_a2);
              cVar1 = FUN_004fbab4(uVar7);
              if (cVar1 == '\x01') {
                if (*(int *)**(undefined4 **)(local_24 + 0x14) == 1) {
                  local_14 = (ushort)*(byte *)(**(int **)(local_24 + 0x14) + 4);
                  __aeabi_idivmod((uint)local_4a + (uint)local_a2,local_14);
                  if (extraout_r1_00 != 0) {
                    cVar1 = (char)local_14;
                    __aeabi_idivmod((uint)local_4a + (uint)local_a2,local_14);
                    local_11 = cVar1 - extraout_r1;
                  }
                }
                else if (*(int *)**(undefined4 **)(local_24 + 0x14) == 3) {
                  local_14 = (ushort)*(byte *)(**(int **)(local_24 + 0x14) + 4);
                }
                iVar6 = FUN_00515e98(local_1c,local_18,8);
                if (iVar6 < 0) {
                  uVar2 = 0xffffffff;
                }
                else {
                  if (*(int *)(param_1 + 0x5b4) == 0) {
                    local_f6 = 0;
                    uVar7 = FUN_004c9548(param_1,local_a0,&local_f6);
                    cVar1 = FUN_004fbab4(uVar7);
                    if (cVar1 != '\x01') {
                      return 0xffffffff;
                    }
                    local_50 = *(uint *)(*(int *)(param_1 + 4) + 0xf0);
                    if (local_50 < local_f6) {
                      local_50 = (uint)local_f6;
                    }
                    iVar6 = FUN_004820d8(param_1 + 0x5b4,local_50);
                    if (iVar6 < 0) {
                      return 0xffffffff;
                    }
                  }
                  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                  local_b4 = 0;
                  iStack_d0 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                  uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                  uStack_c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                  local_d4 = 0;
                  local_c4 = 0;
                  local_bc = 0;
                  iStack_c0 = iStack_d0;
                  iStack_b8 = iStack_d0;
                  iVar6 = FUN_004f3c00(&local_b4,
                                       *(int *)(param_1 + 0x5b4) + *(int *)(param_1 + 0x5c8),
                                       *(int *)(param_1 + 0x5b8) - *(int *)(param_1 + 0x5c8));
                  if (iVar6 < 0) {
                    uVar2 = 0xffffffff;
                  }
                  else {
                    iVar6 = FUN_00481d3c(&local_d4,&local_b4);
                    if (iVar6 < 0) {
                      uVar2 = 0xffffffff;
                    }
                    else {
                      if (local_44 == 0) {
                        cVar1 = param_2;
                      }
                      else {
                        cVar1 = '\x17';
                      }
                      iVar6 = FUN_00484bca(&local_d4,cVar1);
                      if (iVar6 < 0) {
                        uVar2 = 0xffffffff;
                      }
                      else {
                        iVar6 = FUN_004c9cd4(param_1,&local_d4);
                        if (iVar6 < 0) {
                          uVar2 = 0xffffffff;
                        }
                        else {
                          iVar6 = FUN_00484d10(&local_d4,local_4a);
                          if (iVar6 < 0) {
                            uVar2 = 0xffffffff;
                          }
                          else {
                            if (*(byte *)(param_1 + 0xac) < 0x1f) {
                              iVar6 = FUN_00515e98(local_1c,local_d4,1);
                              if (iVar6 < 0) {
                                return 0xffffffff;
                              }
                              iVar6 = FUN_00515e98(local_1c,local_d4 + 3,2);
                              if (iVar6 < 0) {
                                return 0xffffffff;
                              }
                            }
                            else {
                              iVar6 = FUN_00515e98(local_1c,local_d4,5);
                              if (iVar6 < 0) {
                                return 0xffffffff;
                              }
                            }
                            if (*(int *)**(undefined4 **)(local_24 + 0x14) == 3) {
                              local_2a = local_4a;
                              if (0x1f < *(byte *)(param_1 + 0xac)) {
                                local_2a = local_14 + local_4a;
                              }
                              local_fc = 0;
                              iVar6 = (**(code **)(**(int **)(local_24 + 0x14) + 0x14))
                                                (local_20,local_18,param_2,
                                                 *(undefined1 *)(param_1 + 0xac),local_2a,&local_fc)
                              ;
                              if (iVar6 < 0) {
                                return 0xffffffff;
                              }
                              local_a2 = local_a2 + (short)local_fc;
                            }
                            if (local_44 != 0) {
                              local_a2 = local_a2 + 1;
                            }
                            local_52 = local_a2 + local_4a + local_11;
                            if (local_44 == 0) {
                              local_54 = 0x4405;
                            }
                            else {
                              local_54 = 0x4105;
                            }
                            if (local_52 + 4 < (uint)local_54) {
                              iVar6 = FUN_004829c8(&local_d4,2);
                              if (iVar6 < 0) {
                                uVar2 = 0xffffffff;
                              }
                              else {
                                iVar6 = FUN_00484d10(&local_d4,local_52);
                                if (iVar6 < 0) {
                                  uVar2 = 0xffffffff;
                                }
                                else {
                                  if (*(int *)**(undefined4 **)(local_24 + 0x14) == 2) {
                                    iStack_13c = *(int *)((undefined1  [16])0x0 +
                                                         (undefined1  [16])0x4);
                                    uStack_138 = *(undefined4 *)
                                                  ((undefined1  [16])0x0 + (undefined1  [16])0x8);
                                    uStack_134 = *(undefined4 *)
                                                  ((undefined1  [16])0x0 + (undefined1  [16])0xc);
                                    local_140 = 0;
                                    local_130 = 0;
                                    local_128 = 0;
                                    iStack_12c = iStack_13c;
                                    iStack_124 = iStack_13c;
                                    iVar6 = FUN_004f3c00(&local_6c,local_7c,0x10);
                                    if (iVar6 < 0) {
                                      return 0xffffffff;
                                    }
                                    iVar6 = FUN_00481d3c(&local_140,&local_6c);
                                    if (iVar6 < 0) {
                                      return 0xffffffff;
                                    }
                                    if ((*(uint *)(*(int *)(local_24 + 0x14) + 8) & 1) == 0) {
                                      if (((*(uint *)(*(int *)(local_24 + 0x14) + 8) & 2) == 0) &&
                                         (local_44 == 0)) {
                                        puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                                        *puVar3 =
                                        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_record_write.c:421"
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
                                        iVar6 = __tls_get_addr(&PTR_006714f0);
                                        *(char **)(iVar6 + 4) = pcVar5;
                                        puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
                                        *puVar3 = 0x1800002e;
                                        s2n_calculate_stacktrace();
                                        return 0xffffffff;
                                      }
                                      local_100 = 0;
                                      iVar6 = FUN_00483862(&local_140,&local_100,4);
                                      if (iVar6 < 0) {
                                        return 0xffffffff;
                                      }
                                      iVar6 = FUN_00483862(&local_140,local_18,8);
                                      if (iVar6 < 0) {
                                        return 0xffffffff;
                                      }
                                      for (local_30 = 0;
                                          local_30 <
                                          (int)(uint)*(byte *)(**(int **)(local_24 + 0x14) + 4);
                                          local_30 = local_30 + 1) {
                                        local_7c[local_30] =
                                             *(byte *)(local_30 + local_28) ^ local_7c[local_30];
                                      }
                                    }
                                    else {
                                      iVar6 = FUN_00483862(&local_d4,local_18,8);
                                      if (iVar6 < 0) {
                                        return 0xffffffff;
                                      }
                                      iVar6 = FUN_00483862(&local_140,local_28,
                                                           *(undefined1 *)
                                                            (**(int **)(local_24 + 0x14) + 4));
                                      if (iVar6 < 0) {
                                        return 0xffffffff;
                                      }
                                      iVar6 = FUN_00483862(&local_140,local_18,8);
                                      if (iVar6 < 0) {
                                        return 0xffffffff;
                                      }
                                    }
                                    iStack_68 = iStack_12c - local_130;
                                    if (local_44 == 0) {
                                      uVar7 = FUN_00521e1c(param_1,local_18,param_2,local_4a,
                                                           &local_9c);
                                      cVar1 = FUN_004fbab4(uVar7);
                                      if (cVar1 != '\x01') {
                                        return 0xffffffff;
                                      }
                                    }
                                    else {
                                      uVar7 = FUN_00522100(local_4a + 1,
                                                           *(undefined1 *)
                                                            (**(int **)(local_24 + 0x14) + 6),
                                                           &local_9c);
                                      cVar1 = FUN_004fbab4(uVar7);
                                      if (cVar1 != '\x01') {
                                        return 0xffffffff;
                                      }
                                    }
                                  }
                                  else if ((*(int *)**(undefined4 **)(local_24 + 0x14) == 1) ||
                                          (*(int *)**(undefined4 **)(local_24 + 0x14) == 3)) {
                                    iVar6 = FUN_004f3c00(&local_6c,local_28,local_14);
                                    if (iVar6 < 0) {
                                      return 0xffffffff;
                                    }
                                    if (0x1f < *(byte *)(param_1 + 0xac)) {
                                      uVar7 = FUN_004f9b04(&local_6c);
                                      cVar1 = FUN_004fbab4(uVar7);
                                      if (cVar1 != '\x01') {
                                        return 0xffffffff;
                                      }
                                      if (*(int *)**(undefined4 **)(local_24 + 0x14) == 3) {
                                        uStack_10c = *(undefined4 *)
                                                      ((undefined1  [16])0x0 + (undefined1  [16])0x4
                                                      );
                                        uStack_108 = *(undefined4 *)
                                                      ((undefined1  [16])0x0 + (undefined1  [16])0x8
                                                      );
                                        uStack_104 = *(undefined4 *)
                                                      ((undefined1  [16])0x0 + (undefined1  [16])0xc
                                                      );
                                        local_110 = 0;
                                        local_120 = 0;
                                        local_11c = 0;
                                        uStack_118 = 0;
                                        uStack_114 = 0;
                                        iVar6 = FUN_004f3c00(&local_110,&local_120,local_14);
                                        if (iVar6 < 0) {
                                          return 0xffffffff;
                                        }
                                        uVar7 = FUN_004f9b04(&local_110);
                                        cVar1 = FUN_004fbab4(uVar7);
                                        if (cVar1 != '\x01') {
                                          return 0xffffffff;
                                        }
                                        iVar6 = FUN_004837d6(&local_d4,&local_110);
                                        if (iVar6 < 0) {
                                          return 0xffffffff;
                                        }
                                      }
                                      else {
                                        iVar6 = FUN_004837d6(&local_d4,&local_6c);
                                        if (iVar6 < 0) {
                                          return 0xffffffff;
                                        }
                                      }
                                    }
                                  }
                                  uStack_e0 = *(undefined4 *)
                                               ((undefined1  [16])0x0 + (undefined1  [16])0x4);
                                  uStack_dc = *(undefined4 *)
                                               ((undefined1  [16])0x0 + (undefined1  [16])0x8);
                                  uStack_d8 = *(undefined4 *)
                                               ((undefined1  [16])0x0 + (undefined1  [16])0xc);
                                  local_e4 = 0;
                                  iVar6 = FUN_004f3c00(&local_e4,local_18,8);
                                  if (iVar6 < 0) {
                                    uVar2 = 0xffffffff;
                                  }
                                  else {
                                    iVar6 = FUN_005174c4(&local_e4);
                                    if (iVar6 < 0) {
                                      uVar2 = 0xffffffff;
                                    }
                                    else {
                                      iVar6 = FUN_00483b7c(&local_d4,param_3,param_4,param_5,
                                                           local_4a);
                                      if (iVar6 < 0) {
                                        uVar2 = 0xffffffff;
                                      }
                                      else {
                                        local_58 = (iStack_c0 - (uint)local_4a) + local_d4;
                                        iVar6 = FUN_00515e98(local_1c,local_58,local_4a);
                                        if (iVar6 < 0) {
                                          uVar2 = 0xffffffff;
                                        }
                                        else {
                                          local_5c = FUN_0048378e(&local_d4,local_9d);
                                          if (local_5c == 0) {
                                            puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                                            *puVar3 =
                                            "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_record_write.c:477"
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
                                            iVar6 = __tls_get_addr(&PTR_006714f0);
                                            *(char **)(iVar6 + 4) = pcVar5;
                                            puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
                                            *puVar3 = 0x18000009;
                                            s2n_calculate_stacktrace();
                                            uVar2 = 0xffffffff;
                                          }
                                          else {
                                            iVar6 = FUN_005160a8(local_1c,local_5c,local_9d);
                                            if (iVar6 < 0) {
                                              uVar2 = 0xffffffff;
                                            }
                                            else {
                                              iVar6 = FUN_0051626a(local_1c);
                                              if (iVar6 < 0) {
                                                uVar2 = 0xffffffff;
                                              }
                                              else if ((local_44 == 0) ||
                                                      (iVar6 = FUN_00484bca(&local_d4,param_2),
                                                      -1 < iVar6)) {
                                                if (*(int *)**(undefined4 **)(local_24 + 0x14) == 1)
                                                {
                                                  for (local_34 = 0; local_34 <= (int)(uint)local_11
                                                      ; local_34 = local_34 + 1) {
                                                    iVar6 = FUN_00484bca(&local_d4,local_11);
                                                    if (iVar6 < 0) {
                                                      return 0xffffffff;
                                                    }
                                                  }
                                                }
                                                iVar6 = FUN_004827bc(&local_d4);
                                                if (iVar6 < 0) {
                                                  uVar2 = 0xffffffff;
                                                }
                                                else {
                                                  iVar6 = FUN_004836e0(&local_d4,5);
                                                  if (iVar6 < 0) {
                                                    uVar2 = 0xffffffff;
                                                  }
                                                  else {
                                                    local_36 = local_4a + local_9d;
                                                    uVar2 = *(uint *)**(undefined4 **)
                                                                       (local_24 + 0x14);
                                                    if (uVar2 == 3) {
                                                      local_36 = local_36 + local_a2;
                                                    }
                                                    else if (uVar2 < 4) {
                                                      if (uVar2 == 1) {
                                                        if ((0x1f < *(byte *)(param_1 + 0xac)) &&
                                                           (iVar6 = FUN_004836e0(&local_d4,iStack_68
                                                                                ), iVar6 < 0)) {
                                                          return 0xffffffff;
                                                        }
                                                        local_36 = local_36 + local_11 + 1;
                                                      }
                                                      else if (uVar2 == 2) {
                                                        iVar6 = FUN_004836e0(&local_d4,
                                                                             *(undefined1 *)
                                                                              (**(int **)(local_24 +
                                                                                         0x14) + 5))
                                                        ;
                                                        if (iVar6 < 0) {
                                                          return 0xffffffff;
                                                        }
                                                        local_36 = local_36 +
                                                                   *(byte *)(**(int **)(local_24 +
                                                                                       0x14) + 6);
                                                        if (local_44 != 0) {
                                                          local_36 = local_36 + 1;
                                                        }
                                                      }
                                                    }
                                                    if ((uint)(iStack_d0 - iStack_c0) <
                                                        (uint)local_36) {
                                                      puVar3 = (undefined4 *)
                                                               __tls_get_addr(&PTR_006714f0);
                                                      *puVar3 =
                                                  "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_record_write.c:531"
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
                                                  iVar6 = __tls_get_addr(&PTR_006714f0);
                                                  *(char **)(iVar6 + 4) = pcVar5;
                                                  puVar3 = (undefined4 *)
                                                           __tls_get_addr(&PTR_00671040);
                                                  *puVar3 = 0x14000043;
                                                  s2n_calculate_stacktrace();
                                                  uVar2 = 0xffffffff;
                                                  }
                                                  else {
                                                    uStack_f0 = *(uint *)((undefined1  [16])0x0 +
                                                                         (undefined1  [16])0x4);
                                                    uStack_ec = *(undefined4 *)
                                                                 ((undefined1  [16])0x0 +
                                                                 (undefined1  [16])0x8);
                                                    uStack_e8 = *(undefined4 *)
                                                                 ((undefined1  [16])0x0 +
                                                                 (undefined1  [16])0xc);
                                                    local_f4 = 0;
                                                    local_f4 = FUN_0048378e(&local_d4,local_36);
                                                    uStack_f0 = (uint)local_36;
                                                    iVar6 = FUN_004c9d84(param_1,local_24,local_20,
                                                                         &local_6c,&local_9c,
                                                                         &local_f4,local_28,local_14
                                                                        );
                                                    if (iVar6 < 0) {
                                                      uVar2 = 0xffffffff;
                                                    }
                                                    else {
                                                      iVar6 = FUN_004836e0(param_1 + 0x5b4,
                                                                           iStack_c0 - local_c4);
                                                      if (iVar6 < 0) {
                                                        uVar2 = 0xffffffff;
                                                      }
                                                      else {
                                                        if ((*(char *)(param_1 + 0xac) == '\"') &&
                                                           (param_2 == '\x14')) {
                                                          *(undefined4 *)(param_1 + 0x240) =
                                                               local_3c;
                                                          *(undefined4 *)(param_1 + 0x244) =
                                                               local_40;
                                                        }
                                                        uVar2 = (uint)local_4a;
                                                      }
                                                    }
                                                  }
                                                  }
                                                }
                                              }
                                              else {
                                                uVar2 = 0xffffffff;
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
                              puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                              *puVar3 =
                              "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_record_write.c:397"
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
                              iVar6 = __tls_get_addr(&PTR_006714f0);
                              *(char **)(iVar6 + 4) = pcVar5;
                              puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
                              *puVar3 = 0x18000048;
                              s2n_calculate_stacktrace();
                              uVar2 = 0xffffffff;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              else {
                uVar2 = 0xffffffff;
              }
            }
            else {
              uVar2 = 0xffffffff;
            }
          }
        }
      }
      else {
        puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar3 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_record_write.c:290"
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
        iVar6 = __tls_get_addr(&PTR_006714f0);
        *(char **)(iVar6 + 4) = pcVar5;
        puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
        *puVar3 = 0x1800000a;
        s2n_calculate_stacktrace();
        uVar2 = 0xffffffff;
      }
    }
  }
  else {
    uVar2 = FUN_0053cee8(param_1,param_2,param_3,param_4,param_5,param_6);
  }
  return uVar2;
}
