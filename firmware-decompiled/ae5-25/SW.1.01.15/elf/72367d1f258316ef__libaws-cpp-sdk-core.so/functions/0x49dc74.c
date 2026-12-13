// 功能：功能未能确认；可见对 __tls_get_addr、strrchr 的调用。
// 名称：s2n_connection_wipe
// 地址：0x49dc74
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0049e1a8) */
/* WARNING: Removing unreachable block (ram,0x0049e270) */
/* WARNING: Removing unreachable block (ram,0x0049e338) */
/* WARNING: Removing unreachable block (ram,0x0049e400) */
/* WARNING: Removing unreachable block (ram,0x0049e540) */
/* WARNING: Removing unreachable block (ram,0x0049e606) */
/* WARNING: Removing unreachable block (ram,0x0049e6e8) */
/* WARNING: Removing unreachable block (ram,0x0049e7ae) */
/* WARNING: Removing unreachable block (ram,0x0049e8e8) */
/* WARNING: Removing unreachable block (ram,0x0049e9ae) */
/* WARNING: Removing unreachable block (ram,0x0049ea74) */
/* WARNING: Removing unreachable block (ram,0x0049eb3a) */

undefined4 s2n_connection_wipe(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  char *pcVar6;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 local_130;
  undefined4 uStack_12c;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  int local_88;
  undefined4 local_84;
  int local_80;
  undefined4 local_7c;
  int local_78;
  undefined4 local_74;
  int local_70;
  undefined4 local_6c;
  int local_68;
  undefined4 local_64;
  int local_60;
  undefined4 local_5c;
  int local_58;
  undefined4 local_54;
  int local_50;
  undefined4 local_4c;
  int local_48;
  undefined4 local_44;
  int local_40;
  undefined4 local_3c;
  int local_38;
  undefined4 local_34;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_14 = *(undefined4 *)(param_1 + 0x68);
  local_18 = *(undefined4 *)(param_1 + 4);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_9c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_a8 = 0;
  local_98 = 0;
  local_90 = 0;
  uStack_c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_c8 = 0;
  local_b8 = 0;
  local_b0 = 0;
  uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_e8 = 0;
  local_d8 = 0;
  local_d0 = 0;
  uStack_104 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_100 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_108 = 0;
  local_f8 = 0;
  local_f0 = 0;
  uStack_124 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_120 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_11c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_128 = 0;
  local_118 = 0;
  local_110 = 0;
  uStack_144 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_140 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_13c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_148 = 0;
  local_138 = 0;
  local_130 = 0;
  uStack_134 = uStack_144;
  uStack_12c = uStack_144;
  uStack_114 = uStack_124;
  uStack_10c = uStack_124;
  uStack_f4 = uStack_104;
  uStack_ec = uStack_104;
  uStack_d4 = uStack_e4;
  uStack_cc = uStack_e4;
  uStack_b4 = uStack_c4;
  uStack_ac = uStack_c4;
  uStack_94 = uStack_a4;
  uStack_8c = uStack_a4;
  if (*(int *)(param_1 + 0x62c) == 0) {
    uVar2 = FUN_004acad0(param_1 + 0x62c);
    cVar1 = FUN_004fbab4(uVar2);
    if (cVar1 != '\x01') {
      return 0xffffffff;
    }
  }
  uVar2 = FUN_004acce4(*(undefined4 *)(param_1 + 0x62c));
  cVar1 = FUN_004fbab4(uVar2);
  if (cVar1 == '\x01') {
    local_1c = *(undefined4 *)(param_1 + 0x62c);
    if (*(int *)(param_1 + 0x560) == 0) {
      uVar2 = FUN_004baf06(param_1);
      cVar1 = FUN_004fbab4(uVar2);
      if (cVar1 != '\x01') {
        return 0xffffffff;
      }
    }
    uVar2 = FUN_004bb0f8(param_1);
    cVar1 = FUN_004fbab4(uVar2);
    if (cVar1 == '\x01') {
      local_20 = *(undefined4 *)(param_1 + 0x560);
      if (*(int *)(param_1 + 0xb0) == 0) {
        uVar2 = FUN_004a6d0c(param_1 + 0xb0);
        cVar1 = FUN_004fbab4(uVar2);
        if (cVar1 != '\x01') {
          return 0xffffffff;
        }
      }
      else {
        uVar2 = FUN_004a6f68(*(undefined4 *)(param_1 + 0xb0));
        cVar1 = FUN_004fbab4(uVar2);
        if (cVar1 != '\x01') {
          return 0xffffffff;
        }
      }
      local_24 = *(undefined4 *)(param_1 + 0xb0);
      if (*(int *)(param_1 + 0xb4) == 0) {
        uVar2 = FUN_004a6d0c(param_1 + 0xb4);
        cVar1 = FUN_004fbab4(uVar2);
        if (cVar1 != '\x01') {
          return 0xffffffff;
        }
      }
      else {
        uVar2 = FUN_004a6f68(*(undefined4 *)(param_1 + 0xb4));
        cVar1 = FUN_004fbab4(uVar2);
        if (cVar1 != '\x01') {
          return 0xffffffff;
        }
      }
      local_28 = *(undefined4 *)(param_1 + 0xb4);
      iVar3 = FUN_0049c748(param_1);
      if (iVar3 < 0) {
        uVar2 = 0xffffffff;
      }
      else {
        iVar3 = FUN_00482b7a(param_1 + 0x5e0);
        if (iVar3 < 0) {
          uVar2 = 0xffffffff;
        }
        else {
          iVar3 = FUN_00482b7a(param_1 + 0xc34);
          if (iVar3 < 0) {
            uVar2 = 0xffffffff;
          }
          else {
            iVar3 = FUN_00482b7a(param_1 + 0x60c);
            if (iVar3 < 0) {
              uVar2 = 0xffffffff;
            }
            else {
              iVar3 = FUN_00482b7a(param_1 + 0xc98);
              if (iVar3 < 0) {
                uVar2 = 0xffffffff;
              }
              else {
                iVar3 = FUN_004f3dc8(param_1 + 0x940);
                if (iVar3 < 0) {
                  uVar2 = 0xffffffff;
                }
                else {
                  iVar3 = FUN_00482b7a(param_1 + 0x574);
                  if (iVar3 < 0) {
                    uVar2 = 0xffffffff;
                  }
                  else {
                    iVar3 = FUN_00482b7a(param_1 + 0x594);
                    if (iVar3 < 0) {
                      uVar2 = 0xffffffff;
                    }
                    else {
                      iVar3 = FUN_00482b7a(param_1 + 0x5b4);
                      if (iVar3 < 0) {
                        uVar2 = 0xffffffff;
                      }
                      else {
                        iVar3 = FUN_0048213e(param_1 + 0xc98);
                        if (iVar3 < 0) {
                          uVar2 = 0xffffffff;
                        }
                        else {
                          uVar2 = FUN_004c14e0(param_1 + 0x538);
                          cVar1 = FUN_004fbab4(uVar2);
                          if (cVar1 == '\x01') {
                            iVar3 = FUN_0049ca6a(param_1);
                            if (iVar3 < 0) {
                              uVar2 = 0xffffffff;
                            }
                            else {
                              iVar3 = FUN_004f89f4(param_1 + 0xba0);
                              if (iVar3 < 0) {
                                uVar2 = 0xffffffff;
                              }
                              else {
                                iVar3 = FUN_004f89f4(param_1 + 0x8fc);
                                if (iVar3 < 0) {
                                  uVar2 = 0xffffffff;
                                }
                                else {
                                  iVar3 = FUN_004f89f4(param_1 + 0xc54);
                                  if (iVar3 < 0) {
                                    uVar2 = 0xffffffff;
                                  }
                                  else {
                                    iVar3 = FUN_004f89f4(param_1 + 0x920);
                                    if (iVar3 < 0) {
                                      uVar2 = 0xffffffff;
                                    }
                                    else {
                                      iVar3 = FUN_004f89f4(param_1 + 0x930);
                                      if (iVar3 < 0) {
                                        uVar2 = 0xffffffff;
                                      }
                                      else {
                                        iVar3 = FUN_004f89f4(param_1 + 0xc84);
                                        if (iVar3 < 0) {
                                          uVar2 = 0xffffffff;
                                        }
                                        else {
                                          iVar3 = FUN_004f89f4(param_1 + 0xbb4);
                                          if (iVar3 < 0) {
                                            uVar2 = 0xffffffff;
                                          }
                                          else {
                                            iVar3 = FUN_004f89f4(param_1 + 0xc64);
                                            if (iVar3 < 0) {
                                              uVar2 = 0xffffffff;
                                            }
                                            else {
                                              iVar3 = FUN_0048223a(param_1 + 0x60c,0x4405);
                                              if (iVar3 < 0) {
                                                uVar2 = 0xffffffff;
                                              }
                                              else {
                                                iVar3 = FUN_004f89f4(param_1 + 0x940);
                                                if (iVar3 < 0) {
                                                  uVar2 = 0xffffffff;
                                                }
                                                else {
                                                  iVar3 = FUN_0048223a(param_1 + 0x594,0);
                                                  if (iVar3 < 0) {
                                                    uVar2 = 0xffffffff;
                                                  }
                                                  else {
                                                    iVar3 = FUN_0048223a(param_1 + 0x5b4,0);
                                                    if (iVar3 < 0) {
                                                      uVar2 = 0xffffffff;
                                                    }
                                                    else {
                                                      *(undefined4 *)(param_1 + 0xc) = 0;
                                                      *(undefined1 *)(param_1 + 0xb98) = 0;
                                                      *(undefined4 *)(param_1 + 0xb90) = 0;
                                                      *(undefined4 *)(param_1 + 0xb94) = 0;
                                                      local_2c = 0x20;
                                                      local_30 = FUN_004f4544(&local_a8,
                                                                              param_1 + 0x5e0,0x20);
                                                      if (local_30 == 0) {
                                                        puVar4 = (undefined4 *)
                                                                 __tls_get_addr(&PTR_006714f0);
                                                        *puVar4 =
                                                  "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_connection.c:544"
                                                  ;
                                                  piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
                                                  pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
                                                  if (pcVar6 == (char *)0x0) {
                                                    piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
                                                    pcVar6 = (char *)(*piVar5 + 0x15);
                                                  }
                                                  else {
                                                    piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
                                                    pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
                                                    pcVar6 = pcVar6 + 1;
                                                  }
                                                  iVar3 = __tls_get_addr(&PTR_006714f0);
                                                  *(char **)(iVar3 + 4) = pcVar6;
                                                  puVar4 = (undefined4 *)
                                                           __tls_get_addr(&PTR_00671040);
                                                  *puVar4 = 0x18000009;
                                                  s2n_calculate_stacktrace();
                                                  uVar2 = 0xffffffff;
                                                  }
                                                  else {
                                                    local_34 = 0x20;
                                                    local_38 = FUN_004f4544(&local_c8,
                                                                            param_1 + 0xc34,0x20);
                                                    if (local_38 == 0) {
                                                      puVar4 = (undefined4 *)
                                                               __tls_get_addr(&PTR_006714f0);
                                                      *puVar4 =
                                                  "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_connection.c:545"
                                                  ;
                                                  piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
                                                  pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
                                                  if (pcVar6 == (char *)0x0) {
                                                    piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
                                                    pcVar6 = (char *)(*piVar5 + 0x15);
                                                  }
                                                  else {
                                                    piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
                                                    pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
                                                    pcVar6 = pcVar6 + 1;
                                                  }
                                                  iVar3 = __tls_get_addr(&PTR_006714f0);
                                                  *(char **)(iVar3 + 4) = pcVar6;
                                                  puVar4 = (undefined4 *)
                                                           __tls_get_addr(&PTR_00671040);
                                                  *puVar4 = 0x18000009;
                                                  s2n_calculate_stacktrace();
                                                  uVar2 = 0xffffffff;
                                                  }
                                                  else {
                                                    local_3c = 0x20;
                                                    local_40 = FUN_004f4544(&local_e8,
                                                                            param_1 + 0x60c,0x20);
                                                    if (local_40 == 0) {
                                                      puVar4 = (undefined4 *)
                                                               __tls_get_addr(&PTR_006714f0);
                                                      *puVar4 =
                                                  "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_connection.c:546"
                                                  ;
                                                  piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
                                                  pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
                                                  if (pcVar6 == (char *)0x0) {
                                                    piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
                                                    pcVar6 = (char *)(*piVar5 + 0x15);
                                                  }
                                                  else {
                                                    piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
                                                    pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
                                                    pcVar6 = pcVar6 + 1;
                                                  }
                                                  iVar3 = __tls_get_addr(&PTR_006714f0);
                                                  *(char **)(iVar3 + 4) = pcVar6;
                                                  puVar4 = (undefined4 *)
                                                           __tls_get_addr(&PTR_00671040);
                                                  *puVar4 = 0x18000009;
                                                  s2n_calculate_stacktrace();
                                                  uVar2 = 0xffffffff;
                                                  }
                                                  else {
                                                    local_44 = 0x20;
                                                    local_48 = FUN_004f4544(&local_108,
                                                                            param_1 + 0x574,0x20);
                                                    if (local_48 == 0) {
                                                      puVar4 = (undefined4 *)
                                                               __tls_get_addr(&PTR_006714f0);
                                                      *puVar4 =
                                                  "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_connection.c:547"
                                                  ;
                                                  piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
                                                  pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
                                                  if (pcVar6 == (char *)0x0) {
                                                    piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
                                                    pcVar6 = (char *)(*piVar5 + 0x15);
                                                  }
                                                  else {
                                                    piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
                                                    pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
                                                    pcVar6 = pcVar6 + 1;
                                                  }
                                                  iVar3 = __tls_get_addr(&PTR_006714f0);
                                                  *(char **)(iVar3 + 4) = pcVar6;
                                                  puVar4 = (undefined4 *)
                                                           __tls_get_addr(&PTR_00671040);
                                                  *puVar4 = 0x18000009;
                                                  s2n_calculate_stacktrace();
                                                  uVar2 = 0xffffffff;
                                                  }
                                                  else {
                                                    local_4c = 0x20;
                                                    local_50 = FUN_004f4544(&local_128,
                                                                            param_1 + 0x594,0x20);
                                                    if (local_50 == 0) {
                                                      puVar4 = (undefined4 *)
                                                               __tls_get_addr(&PTR_006714f0);
                                                      *puVar4 =
                                                  "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_connection.c:548"
                                                  ;
                                                  piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
                                                  pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
                                                  if (pcVar6 == (char *)0x0) {
                                                    piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
                                                    pcVar6 = (char *)(*piVar5 + 0x15);
                                                  }
                                                  else {
                                                    piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
                                                    pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
                                                    pcVar6 = pcVar6 + 1;
                                                  }
                                                  iVar3 = __tls_get_addr(&PTR_006714f0);
                                                  *(char **)(iVar3 + 4) = pcVar6;
                                                  puVar4 = (undefined4 *)
                                                           __tls_get_addr(&PTR_00671040);
                                                  *puVar4 = 0x18000009;
                                                  s2n_calculate_stacktrace();
                                                  uVar2 = 0xffffffff;
                                                  }
                                                  else {
                                                    local_54 = 0x20;
                                                    local_58 = FUN_004f4544(&local_148,
                                                                            param_1 + 0x5b4,0x20);
                                                    if (local_58 == 0) {
                                                      puVar4 = (undefined4 *)
                                                               __tls_get_addr(&PTR_006714f0);
                                                      *puVar4 =
                                                  "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_connection.c:549"
                                                  ;
                                                  piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
                                                  pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
                                                  if (pcVar6 == (char *)0x0) {
                                                    piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
                                                    pcVar6 = (char *)(*piVar5 + 0x15);
                                                  }
                                                  else {
                                                    piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
                                                    pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
                                                    pcVar6 = pcVar6 + 1;
                                                  }
                                                  iVar3 = __tls_get_addr(&PTR_006714f0);
                                                  *(char **)(iVar3 + 4) = pcVar6;
                                                  puVar4 = (undefined4 *)
                                                           __tls_get_addr(&PTR_00671040);
                                                  *puVar4 = 0x18000009;
                                                  s2n_calculate_stacktrace();
                                                  uVar2 = 0xffffffff;
                                                  }
                                                  else {
                                                    iVar3 = FUN_0049c51e(param_1,local_14,local_18);
                                                    if (iVar3 < 0) {
                                                      uVar2 = 0xffffffff;
                                                    }
                                                    else {
                                                      local_5c = 0x20;
                                                      local_60 = FUN_004f4544(param_1 + 0x5e0,
                                                                              &local_a8,0x20);
                                                      if (local_60 == 0) {
                                                        puVar4 = (undefined4 *)
                                                                 __tls_get_addr(&PTR_006714f0);
                                                        *puVar4 =
                                                  "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_connection.c:556"
                                                  ;
                                                  piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
                                                  pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
                                                  if (pcVar6 == (char *)0x0) {
                                                    piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
                                                    pcVar6 = (char *)(*piVar5 + 0x15);
                                                  }
                                                  else {
                                                    piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
                                                    pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
                                                    pcVar6 = pcVar6 + 1;
                                                  }
                                                  iVar3 = __tls_get_addr(&PTR_006714f0);
                                                  *(char **)(iVar3 + 4) = pcVar6;
                                                  puVar4 = (undefined4 *)
                                                           __tls_get_addr(&PTR_00671040);
                                                  *puVar4 = 0x18000009;
                                                  s2n_calculate_stacktrace();
                                                  uVar2 = 0xffffffff;
                                                  }
                                                  else {
                                                    local_64 = 0x20;
                                                    local_68 = FUN_004f4544(param_1 + 0xc34,
                                                                            &local_c8,0x20);
                                                    if (local_68 == 0) {
                                                      puVar4 = (undefined4 *)
                                                               __tls_get_addr(&PTR_006714f0);
                                                      *puVar4 =
                                                  "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_connection.c:557"
                                                  ;
                                                  piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
                                                  pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
                                                  if (pcVar6 == (char *)0x0) {
                                                    piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
                                                    pcVar6 = (char *)(*piVar5 + 0x15);
                                                  }
                                                  else {
                                                    piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
                                                    pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
                                                    pcVar6 = pcVar6 + 1;
                                                  }
                                                  iVar3 = __tls_get_addr(&PTR_006714f0);
                                                  *(char **)(iVar3 + 4) = pcVar6;
                                                  puVar4 = (undefined4 *)
                                                           __tls_get_addr(&PTR_00671040);
                                                  *puVar4 = 0x18000009;
                                                  s2n_calculate_stacktrace();
                                                  uVar2 = 0xffffffff;
                                                  }
                                                  else {
                                                    local_6c = 0x20;
                                                    local_70 = FUN_004f4544(param_1 + 0x60c,
                                                                            &local_e8,0x20);
                                                    if (local_70 == 0) {
                                                      puVar4 = (undefined4 *)
                                                               __tls_get_addr(&PTR_006714f0);
                                                      *puVar4 =
                                                  "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_connection.c:558"
                                                  ;
                                                  piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
                                                  pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
                                                  if (pcVar6 == (char *)0x0) {
                                                    piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
                                                    pcVar6 = (char *)(*piVar5 + 0x15);
                                                  }
                                                  else {
                                                    piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
                                                    pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
                                                    pcVar6 = pcVar6 + 1;
                                                  }
                                                  iVar3 = __tls_get_addr(&PTR_006714f0);
                                                  *(char **)(iVar3 + 4) = pcVar6;
                                                  puVar4 = (undefined4 *)
                                                           __tls_get_addr(&PTR_00671040);
                                                  *puVar4 = 0x18000009;
                                                  s2n_calculate_stacktrace();
                                                  uVar2 = 0xffffffff;
                                                  }
                                                  else {
                                                    local_74 = 0x20;
                                                    local_78 = FUN_004f4544(param_1 + 0x574,
                                                                            &local_108,0x20);
                                                    if (local_78 == 0) {
                                                      puVar4 = (undefined4 *)
                                                               __tls_get_addr(&PTR_006714f0);
                                                      *puVar4 =
                                                  "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_connection.c:559"
                                                  ;
                                                  piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
                                                  pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
                                                  if (pcVar6 == (char *)0x0) {
                                                    piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
                                                    pcVar6 = (char *)(*piVar5 + 0x15);
                                                  }
                                                  else {
                                                    piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
                                                    pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
                                                    pcVar6 = pcVar6 + 1;
                                                  }
                                                  iVar3 = __tls_get_addr(&PTR_006714f0);
                                                  *(char **)(iVar3 + 4) = pcVar6;
                                                  puVar4 = (undefined4 *)
                                                           __tls_get_addr(&PTR_00671040);
                                                  *puVar4 = 0x18000009;
                                                  s2n_calculate_stacktrace();
                                                  uVar2 = 0xffffffff;
                                                  }
                                                  else {
                                                    local_7c = 0x20;
                                                    local_80 = FUN_004f4544(param_1 + 0x594,
                                                                            &local_128,0x20);
                                                    if (local_80 == 0) {
                                                      puVar4 = (undefined4 *)
                                                               __tls_get_addr(&PTR_006714f0);
                                                      *puVar4 =
                                                  "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_connection.c:560"
                                                  ;
                                                  piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
                                                  pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
                                                  if (pcVar6 == (char *)0x0) {
                                                    piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
                                                    pcVar6 = (char *)(*piVar5 + 0x15);
                                                  }
                                                  else {
                                                    piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
                                                    pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
                                                    pcVar6 = pcVar6 + 1;
                                                  }
                                                  iVar3 = __tls_get_addr(&PTR_006714f0);
                                                  *(char **)(iVar3 + 4) = pcVar6;
                                                  puVar4 = (undefined4 *)
                                                           __tls_get_addr(&PTR_00671040);
                                                  *puVar4 = 0x18000009;
                                                  s2n_calculate_stacktrace();
                                                  uVar2 = 0xffffffff;
                                                  }
                                                  else {
                                                    local_84 = 0x20;
                                                    local_88 = FUN_004f4544(param_1 + 0x5b4,
                                                                            &local_148,0x20);
                                                    if (local_88 == 0) {
                                                      puVar4 = (undefined4 *)
                                                               __tls_get_addr(&PTR_006714f0);
                                                      *puVar4 =
                                                  "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_connection.c:561"
                                                  ;
                                                  piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
                                                  pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
                                                  if (pcVar6 == (char *)0x0) {
                                                    piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
                                                    pcVar6 = (char *)(*piVar5 + 0x15);
                                                  }
                                                  else {
                                                    piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
                                                    pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
                                                    pcVar6 = pcVar6 + 1;
                                                  }
                                                  iVar3 = __tls_get_addr(&PTR_006714f0);
                                                  *(char **)(iVar3 + 4) = pcVar6;
                                                  puVar4 = (undefined4 *)
                                                           __tls_get_addr(&PTR_00671040);
                                                  *puVar4 = 0x18000009;
                                                  s2n_calculate_stacktrace();
                                                  uVar2 = 0xffffffff;
                                                  }
                                                  else {
                                                    *(undefined4 *)(param_1 + 0x62c) = local_1c;
                                                    *(undefined4 *)(param_1 + 0x560) = local_20;
                                                    *(undefined4 *)(param_1 + 0xb0) = local_24;
                                                    *(undefined4 *)(param_1 + 0xb4) = local_28;
                                                    *(undefined4 *)(param_1 + 0x240) =
                                                         *(undefined4 *)(param_1 + 0xb0);
                                                    *(undefined4 *)(param_1 + 0x244) =
                                                         *(undefined4 *)(param_1 + 0xb0);
                                                    *(undefined **)(param_1 + 0x4d4) = &DAT_005fef70
                                                    ;
                                                    *(undefined **)(param_1 + 0x44c) = &DAT_005fef70
                                                    ;
                                                    uVar2 = FUN_004c1006(param_1 + 0x538);
                                                    cVar1 = FUN_004fbab4(uVar2);
                                                    if (cVar1 == '\x01') {
                                                      *(undefined4 *)(param_1 + 0xc94) = 0x93a80;
                                                      iVar3 = FUN_004ab6dc(param_1 + 0x60c);
                                                      if (iVar3 < 0) {
                                                        uVar2 = 0xffffffff;
                                                      }
                                                      else {
                                                        if (*(int *)(param_1 + 0x68) == 0) {
                                                          *(undefined1 *)(param_1 + 0xab) =
                                                               DAT_00685800;
                                                          *(undefined1 *)(param_1 + 0xaa) =
                                                               DAT_00692830;
                                                          *(undefined1 *)(param_1 + 0xac) =
                                                               DAT_00692830;
                                                        }
                                                        else {
                                                          *(undefined1 *)(param_1 + 0xab) =
                                                               DAT_00692830;
                                                          *(undefined1 *)(param_1 + 0xaa) =
                                                               DAT_00685800;
                                                          *(undefined1 *)(param_1 + 0xac) =
                                                               DAT_00685800;
                                                        }
                                                        *(undefined4 *)(param_1 + 0x6c) = 0;
                                                        *(undefined4 *)(param_1 + 0xb9c) = 0;
                                                        uVar2 = 0;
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
      }
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
