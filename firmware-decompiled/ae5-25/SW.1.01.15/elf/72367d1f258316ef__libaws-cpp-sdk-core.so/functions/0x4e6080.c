// 功能：TLS 1.3 密钥调度：把派生密钥写入指定 TLS 1.3 密钥槽；先检查 param_1 是否为空；主要调用 FUN_004f3c00、FUN_004e5918、FUN_004fbab4、FUN_004a641c；失败返回 -1。
// 名称：FUN_004e6080
// 地址：0x4e6080
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004e6080(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  int local_70 [3];
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 local_19;
  int local_18;
  int local_14;

  if (param_1 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_tls13_key_schedule.c:124"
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
  else if (*(int *)(param_1 + 0xb4) == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_tls13_key_schedule.c:125"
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
    local_4c = 0;
    uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_48 = 0;
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    uStack_24 = 0;
    if (param_3 == 1) {
      local_14 = *(int *)(param_1 + 0xb4) + 0x930;
      local_18 = *(int *)(param_1 + 0xb4) + 4;
      *(undefined4 *)(param_1 + 0x240) = *(undefined4 *)(param_1 + 0xb4);
    }
    else {
      local_14 = *(int *)(param_1 + 0xb4) + 0x940;
      local_18 = *(int *)(param_1 + 0xb4) + 8;
      *(undefined4 *)(param_1 + 0x244) = *(undefined4 *)(param_1 + 0xb4);
    }
    uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_5c = 0;
    local_70[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_70[1] = 0;
    uStack_34 = uStack_44;
    uStack_2c = uStack_44;
    uStack_20 = uStack_44;
    iVar5 = FUN_004f3c00(&local_5c,local_14,0xc);
    if (iVar5 < 0) {
      uVar6 = 0xffffffff;
    }
    else {
      iVar5 = FUN_004f3c00(local_70 + 1,&local_4c,0x30);
      if (iVar5 < 0) {
        uVar6 = 0xffffffff;
      }
      else {
        uVar6 = FUN_004e5918(param_1,param_2,param_3,&local_5c,local_70 + 1);
        cVar1 = FUN_004fbab4(uVar6);
        if (cVar1 == '\x01') {
          local_70[0] = 0;
          uVar6 = FUN_004a641c(param_1,local_70);
          cVar1 = FUN_004fbab4(uVar6);
          if (cVar1 == '\x01') {
            if (local_70[0] == 0) {
              puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
              *puVar2 =
              "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_tls13_key_schedule.c:149"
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
              local_19 = param_3 == *(int *)(param_1 + 0x68);
              if ((bool)local_19) {
                iVar5 = (**(code **)(local_70[0] + 0x28))(local_18,local_70 + 1);
                if (iVar5 < 0) {
                  return 0xffffffff;
                }
              }
              else {
                iVar5 = (**(code **)(local_70[0] + 0x24))(local_18,local_70 + 1);
                if (iVar5 < 0) {
                  return 0xffffffff;
                }
              }
              uVar6 = FUN_004e5758(param_1,param_3);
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
  }
  return uVar6;
}
