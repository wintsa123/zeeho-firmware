// 功能：确定性随机位生成器（DRBG）：从 DRBG 生成指定数量的随机位；先检查 param_1、param_2 是否为空；把结果写入输出参数 *param_1；主要调用 FUN_004f3c00、FUN_00504b44、FUN_004fbab4、FUN_00504b9e；通过循环遍历或分批处理数据；失败返回 -1。
// 名称：FUN_00504dd4
// 地址：0x504dd4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00504dd4(uint *param_1,int *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined1 auStack_40 [16];
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int local_20;
  int local_1c;
  uint local_18;
  uint local_14;

  if (param_1 == (uint *)0x0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_drbg.c:60"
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
    uVar7 = 0xffffffff;
  }
  else if (param_1[2] == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_drbg.c:61"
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
    uVar7 = 0xffffffff;
  }
  else if (param_2 == (int *)0x0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_drbg.c:62"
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
    uVar7 = 0xffffffff;
  }
  else {
    uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_30 = 0;
    iVar5 = FUN_004f3c00(&local_30,param_1 + 3,0x10);
    if (iVar5 < 0) {
      uVar7 = 0xffffffff;
    }
    else {
      local_18 = param_2[1] & 0xfffffff0;
      for (local_14 = 0; local_14 < local_18; local_14 = local_14 + 0x10) {
        uVar7 = FUN_00504b44(&local_30);
        cVar1 = FUN_004fbab4(uVar7);
        if (cVar1 != '\x01') {
          return 0xffffffff;
        }
        uVar7 = FUN_00504b9e(param_1[2],param_1 + 3,local_14 + *param_2);
        cVar1 = FUN_004fbab4(uVar7);
        if (cVar1 != '\x01') {
          return 0xffffffff;
        }
        uVar6 = *param_1;
        *param_1 = uVar6 + 0x10;
        param_1[1] = param_1[1] + (uint)(0xffffffef < uVar6);
      }
      if (local_18 < (uint)param_2[1]) {
        uVar7 = FUN_00504b44(&local_30);
        cVar1 = FUN_004fbab4(uVar7);
        if (cVar1 == '\x01') {
          uVar7 = FUN_00504b9e(param_1[2],param_1 + 3,auStack_40);
          cVar1 = FUN_004fbab4(uVar7);
          if (cVar1 == '\x01') {
            uVar6 = *param_1;
            *param_1 = uVar6 + 0x10;
            param_1[1] = param_1[1] + (uint)(0xffffffef < uVar6);
            local_1c = param_2[1] - local_18;
            if ((local_1c == 0) ||
               (local_20 = FUN_004f4544(local_18 + *param_2,auStack_40,local_1c), local_20 != 0)) {
              uVar7 = 0;
            }
            else {
              puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
              *puVar2 =
              "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_drbg.c:84"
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
              uVar7 = 0xffffffff;
            }
          }
          else {
            uVar7 = 0xffffffff;
          }
        }
        else {
          uVar7 = 0xffffffff;
        }
      }
      else {
        uVar7 = 0;
      }
    }
  }
  return uVar7;
}
