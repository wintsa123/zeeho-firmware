// 功能：TLS 伪随机函数与密钥派生：实现 SSLv3 的 MD5/SHA-1 拼接 PRF；先检查 param_1 是否为空；主要调用 FUN_0050dd28、FUN_00512360、FUN_00512c34、FUN_005124f0；通过循环遍历或分批处理数据；失败返回 -1。
// 名称：FUN_004b9de8
// 地址：0x4b9de8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
FUN_004b9de8(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5,int *param_6)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  char local_5d;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int local_38;
  uint local_34;
  uint local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  byte local_19;
  int local_18;
  uint local_14;

  if (param_1 == 0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_prf.c:121"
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
  else if (*(int *)(param_1 + 0x62c) == 0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_prf.c:122"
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
    local_24 = *(int *)(param_1 + 0x62c) + 0x6c0;
    iVar4 = FUN_0050dd28();
    if (((iVar4 == 0) || (0x20 < *(byte *)(param_1 + 0xac))) ||
       (iVar4 = FUN_00512360(local_24), -1 < iVar4)) {
      local_14 = param_6[1];
      local_18 = *param_6;
      local_19 = 1;
      local_48 = 0;
      local_44 = 0;
      uStack_40 = 0;
      uStack_3c = 0;
      local_5c = 0;
      uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_58 = 0;
      local_5d = 'A';
      for (; local_14 != 0; local_14 = local_14 - local_30) {
        local_28 = local_24;
        iVar4 = FUN_00512c34(local_24);
        if (iVar4 < 0) {
          return 0xffffffff;
        }
        iVar4 = FUN_005124f0(local_28,2);
        if (iVar4 < 0) {
          return 0xffffffff;
        }
        for (local_20 = 0; local_20 < (int)(uint)local_19; local_20 = local_20 + 1) {
          iVar4 = FUN_00512778(local_28,&local_5d,1);
          if (iVar4 < 0) {
            return 0xffffffff;
          }
        }
        iVar4 = FUN_00512778(local_28,*param_2,param_2[1]);
        if (iVar4 < 0) {
          return 0xffffffff;
        }
        iVar4 = FUN_00512778(local_28,*param_3,param_3[1]);
        if (iVar4 < 0) {
          return 0xffffffff;
        }
        if (param_4 != (undefined4 *)0x0) {
          iVar4 = FUN_00512778(local_28,*param_4,param_4[1]);
          if (iVar4 < 0) {
            return 0xffffffff;
          }
          if ((param_5 != (undefined4 *)0x0) &&
             (iVar4 = FUN_00512778(local_28,*param_5,param_5[1]), iVar4 < 0)) {
            return 0xffffffff;
          }
        }
        iVar4 = FUN_00512938(local_28,&local_5c,0x14);
        if (iVar4 < 0) {
          return 0xffffffff;
        }
        local_2c = local_24;
        iVar4 = FUN_00512c34(local_24);
        if (iVar4 < 0) {
          return 0xffffffff;
        }
        iVar4 = FUN_005124f0(local_2c,1);
        if (iVar4 < 0) {
          return 0xffffffff;
        }
        iVar4 = FUN_00512778(local_2c,*param_2,param_2[1]);
        if (iVar4 < 0) {
          return 0xffffffff;
        }
        iVar4 = FUN_00512778(local_2c,&local_5c,0x14);
        if (iVar4 < 0) {
          return 0xffffffff;
        }
        iVar4 = FUN_00512938(local_2c,&local_48,0x10);
        if (iVar4 < 0) {
          return 0xffffffff;
        }
        local_34 = local_14;
        if (0xf < local_14) {
          local_34 = 0x10;
        }
        local_30 = local_34;
        if ((local_34 != 0) && (local_38 = FUN_004f4544(local_18,&local_48,local_34), local_38 == 0)
           ) {
          puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
          *puVar1 =
          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_prf.c:167"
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
          return 0xffffffff;
        }
        local_18 = local_30 + local_18;
        local_5d = local_5d + '\x01';
        local_19 = local_19 + 1;
      }
      uVar5 = 0;
    }
    else {
      uVar5 = 0xffffffff;
    }
  }
  return uVar5;
}
