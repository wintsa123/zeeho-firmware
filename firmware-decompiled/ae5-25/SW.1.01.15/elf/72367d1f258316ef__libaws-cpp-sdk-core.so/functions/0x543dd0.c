// 功能：s2n kTLS 校验；入参 param_1、param_2、param_3，主要调用 FUN_004be580、FUN_004fbab4、FUN_004e6b60、FUN_004f3c00，并写入 p1+0xb4、p1+0x68、p1+0xac 字段，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_00543dd0
// 地址：0x543dd0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00543dd0(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  int local_150 [3];
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 local_13c;
  undefined4 uStack_138;
  undefined4 local_134;
  undefined4 uStack_130;
  undefined4 local_12c;
  undefined4 uStack_128;
  undefined4 local_124;
  undefined4 uStack_120;
  undefined1 auStack_11c [192];
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint local_1c;
  undefined1 local_15;
  int local_14;

  if (param_1 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_ktls.c:152"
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
    local_14 = *(int *)(param_1 + 0xb4);
    if (local_14 == 0) {
      puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar2 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_ktls.c:154"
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
      memset(auStack_11c,0,0x100);
      local_15 = param_2 == 0;
      if ((bool)local_15) {
        local_1c = *(uint *)(param_1 + 0x68);
      }
      else {
        local_1c = *(int *)(param_1 + 0x68) + 1U & 1;
      }
      if (*(char *)(param_1 + 0xac) == '!') {
        uVar6 = FUN_004be580(param_1,auStack_11c);
        cVar1 = FUN_004fbab4(uVar6);
        if (cVar1 != '\x01') {
          return 0xffffffff;
        }
      }
      else {
        if (*(char *)(param_1 + 0xac) != '\"') {
          puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
          *puVar2 =
          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_ktls.c:177"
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
          *puVar2 = 0x1c00004f;
          s2n_calculate_stacktrace();
          return 0xffffffff;
        }
        uVar6 = FUN_004e6b60(param_1,local_1c,auStack_11c);
        cVar1 = FUN_004fbab4(uVar6);
        if (cVar1 != '\x01') {
          return 0xffffffff;
        }
      }
      local_150[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_144 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_140 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_150[1] = 0;
      local_12c = 0;
      local_124 = 0;
      uStack_128 = local_150[2];
      uStack_120 = local_150[2];
      if (local_1c == 1) {
        local_13c = local_5c;
        uStack_138 = uStack_58;
        local_134 = uStack_54;
        uStack_130 = uStack_50;
        iVar5 = FUN_004f3c00(local_150 + 1,local_14 + 0x930,0x10);
        if (iVar5 < 0) {
          return 0xffffffff;
        }
      }
      else {
        local_13c = local_4c;
        uStack_138 = uStack_48;
        local_134 = uStack_44;
        uStack_130 = uStack_40;
        iVar5 = FUN_004f3c00(local_150 + 1,local_14 + 0x940,0x10);
        if (iVar5 < 0) {
          return 0xffffffff;
        }
      }
      uVar6 = FUN_004a67b8(param_1,local_1c,&local_12c);
      cVar1 = FUN_004fbab4(uVar6);
      if (cVar1 == '\x01') {
        local_150[0] = 0;
        uVar6 = FUN_004a641c(param_1,local_150);
        cVar1 = FUN_004fbab4(uVar6);
        if (cVar1 == '\x01') {
          if (local_150[0] == 0) {
            puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
            *puVar2 =
            "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_ktls.c:194"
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
          else if (*(int *)(local_150[0] + 0x30) == 0) {
            puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
            *puVar2 =
            "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_ktls.c:195"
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
            uVar6 = (**(code **)(local_150[0] + 0x30))(local_150 + 1,param_3);
            cVar1 = FUN_004fbab4(uVar6);
            if (cVar1 == '\x01') {
              uVar6 = 0;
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
      else {
        uVar6 = 0xffffffff;
      }
    }
  }
  return uVar6;
}
