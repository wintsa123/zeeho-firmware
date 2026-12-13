// 功能：功能未能确认；可见对 __tls_get_addr、strrchr 的调用。
// 名称：s2n_config_add_ticket_crypto_key
// 地址：0x499d30
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0049a780) */
/* WARNING: Removing unreachable block (ram,0x0049a842) */
/* WARNING: Removing unreachable block (ram,0x0049a910) */

undefined4
s2n_config_add_ticket_crypto_key
          (byte *param_1,int param_2,uint param_3,int param_4,int param_5,undefined4 param_6,
          uint param_7,int param_8)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 local_668;
  undefined4 local_65c;
  undefined4 local_658;
  undefined4 uStack_654;
  undefined4 uStack_650;
  undefined4 uStack_64c;
  undefined1 auStack_648 [240];
  undefined1 auStack_558 [1172];
  int local_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 local_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 local_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 local_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 *local_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint local_38;
  int local_34;
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  uint local_14;

  if (param_1 == (byte *)0x0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_config.c:925"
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
  if (param_2 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_config.c:926"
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
  if (param_4 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_config.c:927"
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
  if (((*param_1 & 1) == 0) && ((*param_1 & 8) == 0)) {
    return 0;
  }
  iVar5 = FUN_004d2d14(param_1,0xffffffff);
  if (iVar5 < 0) {
    return 0xffffffff;
  }
  if (param_5 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_config.c:936"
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
    *puVar2 = 0x1c000020;
    s2n_calculate_stacktrace();
    return 0xffffffff;
  }
  local_38 = 0;
  uVar6 = FUN_004fd358(*(undefined4 *)(param_1 + 0x50),&local_38);
  cVar1 = FUN_004fbab4(uVar6);
  if (cVar1 != '\x01') {
    return 0xffffffff;
  }
  if (0x2f < local_38) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_config.c:940"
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
    *puVar2 = 0x1c000023;
    s2n_calculate_stacktrace();
    return 0xffffffff;
  }
  if (param_3 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_config.c:942"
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
    *puVar2 = 0x1c000021;
    s2n_calculate_stacktrace();
    return 0xffffffff;
  }
  if (0x10 < param_3) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_config.c:943"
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
    *puVar2 = 0x1c000021;
    s2n_calculate_stacktrace();
    return 0xffffffff;
  }
  local_48 = 0;
  local_44 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  local_14 = param_3;
  if ((param_3 != 0) && (local_18 = FUN_004f4544(&local_48,param_2,param_3), local_18 == 0)) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_config.c:948"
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
  iVar5 = FUN_004d1da4(param_1,&local_48);
  if (iVar5 != 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_config.c:951"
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
    *puVar2 = 0x1c000021;
    s2n_calculate_stacktrace();
    return 0xffffffff;
  }
  local_74 = 0;
  uStack_6c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_68 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_70 = 0;
  local_60 = 0;
  local_58 = 0;
  local_50 = 0;
  uStack_80 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_78 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_84 = (undefined4 *)0x0;
  uStack_5c = uStack_6c;
  uStack_54 = uStack_6c;
  uStack_4c = uStack_6c;
  iVar5 = FUN_004f3c00(&local_84,&local_74,0x2c);
  if (iVar5 < 0) {
    return 0xffffffff;
  }
  uStack_90 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_8c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_88 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_94 = 0;
  iVar5 = FUN_004f3c00(&local_94,param_4,param_5);
  if (iVar5 < 0) {
    return 0xffffffff;
  }
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_9c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_98 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_a4 = 0;
  iVar5 = FUN_004f3c00(&local_a4,0,0);
  if (iVar5 < 0) {
    return 0xffffffff;
  }
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_b4 = 0;
  iVar5 = FUN_004f3c00(&local_b4,0,0);
  if (iVar5 < 0) {
    return 0xffffffff;
  }
  local_1c = 0;
  uStack_c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_c4 = 0;
  iVar5 = FUN_004f789c(&local_c4,0x48);
  if (iVar5 < 0) {
    uVar6 = 0xffffffff;
    goto LAB_0049aaf8;
  }
  local_1c = local_c4;
  memset(auStack_558,0,0x490);
  iVar5 = FUN_00515720(auStack_558);
  if (iVar5 < 0) {
    uVar6 = 0xffffffff;
  }
  else {
    iVar5 = FUN_005146be(auStack_558,4,&local_a4,&local_94,&local_b4,&local_84);
    if (iVar5 < 0) {
      uVar6 = 0xffffffff;
    }
    else {
      memset(auStack_648,0,0xf0);
      local_65c = 0;
      uStack_654 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_650 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_64c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_658 = 0;
      iVar5 = FUN_00512104(auStack_648);
      if (iVar5 < 0) {
        uVar6 = 0xffffffff;
      }
      else {
        iVar5 = FUN_005124f0(auStack_648,2);
        if (iVar5 < 0) {
          uVar6 = 0xffffffff;
        }
        else {
          iVar5 = FUN_00512778(auStack_648,local_84,uStack_80);
          if (iVar5 < 0) {
            uVar6 = 0xffffffff;
          }
          else {
            iVar5 = FUN_00512938(auStack_648,&local_65c,0x14);
            if (iVar5 < 0) {
              uVar6 = 0xffffffff;
            }
            else {
              uVar6 = FUN_004fd358(*(undefined4 *)(param_1 + 0x50),&local_38);
              cVar1 = FUN_004fbab4(uVar6);
              if (cVar1 == '\x01') {
                if (local_38 < 500) {
LAB_0049a742:
                  uVar6 = FUN_004fcef4(*(undefined4 *)(param_1 + 0x54),&local_65c);
                  cVar1 = FUN_004fbab4(uVar6);
                  if (cVar1 == '\x01') {
                    local_20 = 0x10;
                    local_24 = FUN_004f4544(local_1c,&local_48,0x10);
                    if (local_24 == 0) {
                      puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                      *puVar2 =
                      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_config.c:990"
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
                      local_28 = 0x20;
                      local_2c = FUN_004f4544(local_1c + 0x10,local_84,0x20);
                      if (local_2c == 0) {
                        puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                        *puVar2 =
                        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_config.c:991"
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
                        local_84 = &uStack_54;
                        local_30 = 0xc;
                        local_34 = FUN_004f4544(local_1c + 0x30,local_84,0xc);
                        if (local_34 == 0) {
                          puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                          *puVar2 =
                          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_config.c:993"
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
                          if (param_8 == 0 && param_7 == 0) {
                            local_668 = 0;
                            uVar6 = FUN_0049b7f0(param_1,&local_668);
                            cVar1 = FUN_004fbab4(uVar6);
                            if (cVar1 != '\x01') {
                              uVar6 = 0xffffffff;
                              goto LAB_0049aae4;
                            }
                            *(undefined4 *)(local_1c + 0x40) = (undefined4)local_668;
                            *(undefined4 *)(local_1c + 0x44) = local_668._4_4_;
                          }
                          else {
                            *(int *)(local_1c + 0x40) = (int)((ulonglong)param_7 * 1000000000);
                            *(int *)(local_1c + 0x44) =
                                 param_8 * 1000000000 +
                                 (int)((ulonglong)param_7 * 1000000000 >> 0x20);
                          }
                          iVar5 = FUN_004d2f54(param_1,local_1c);
                          if (iVar5 < 0) {
                            uVar6 = 0xffffffff;
                          }
                          else {
                            uVar6 = 0;
                          }
                        }
                      }
                    }
                  }
                  else {
                    uVar6 = 0xffffffff;
                  }
                }
                else {
                  uVar6 = FUN_004fd0e2(param_1 + 0x54);
                  cVar1 = FUN_004fbab4(uVar6);
                  if (cVar1 == '\x01') {
                    uVar6 = FUN_004fcddc(0x14,0x496167);
                    *(undefined4 *)(param_1 + 0x54) = uVar6;
                    if (*(int *)(param_1 + 0x54) != 0) goto LAB_0049a742;
                    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                    *puVar2 =
                    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_config.c:984"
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
                    uVar6 = 0xffffffff;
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
LAB_0049aae4:
      FUN_00512dc4(auStack_648);
    }
  }
  FUN_005161f4(auStack_558);
LAB_0049aaf8:
  FUN_004f89f4(&local_c4);
  return uVar6;
}
