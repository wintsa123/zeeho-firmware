// 功能：将 32 位值按参数指定的 1–8 字节宽度以大端序写入 stuffer，宽度非法时报错
// 名称：FUN_00484680
// 地址：0x484680
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00484680(int *param_1,undefined4 param_2,uint param_3,uint param_4,byte param_5)

{
  uint uVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int local_14;

  if (param_5 == 0) {
    uVar9 = 0;
  }
  else if (param_1 == (int *)0x0) {
    puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar3 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/stuffer/s2n_stuffer_network_order.c:27"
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
    uVar9 = 0xffffffff;
  }
  else if (param_5 < 9) {
    iVar6 = FUN_004836e0(param_1,param_5);
    if (iVar6 < 0) {
      uVar9 = 0xffffffff;
    }
    else if (*param_1 == 0) {
      puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar3 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/stuffer/s2n_stuffer_network_order.c:30"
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
      uVar9 = 0xffffffff;
    }
    else {
      iVar8 = *param_1;
      iVar6 = param_1[5];
      local_14 = 0;
      while( true ) {
        if ((int)(uint)param_5 <= local_14) break;
        uVar1 = ((uint)param_5 - local_14) - 1 & 0x1f;
        iVar7 = uVar1 * 8;
        *(byte *)(local_14 + (iVar6 - (uint)param_5) + iVar8) =
             (byte)(param_3 >> iVar7) | (byte)(param_4 << (uVar1 * -8 + 0x20 & 0xff)) |
             (byte)(param_4 >> (iVar7 - 0x20U & 0xff));
        local_14 = local_14 + 1;
      }
      uVar9 = FUN_00481620(param_1);
      iVar6 = FUN_004fbab4(uVar9);
      if (iVar6 == 0) {
        uVar9 = 0xffffffff;
      }
      else {
        uVar9 = 0;
      }
      cVar2 = FUN_004fbab4(uVar9);
      if (cVar2 == '\x01') {
        uVar9 = 0;
      }
      else {
        uVar9 = 0xffffffff;
      }
    }
  }
  else {
    puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar3 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/stuffer/s2n_stuffer_network_order.c:28"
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
    uVar9 = 0xffffffff;
  }
  return uVar9;
}
