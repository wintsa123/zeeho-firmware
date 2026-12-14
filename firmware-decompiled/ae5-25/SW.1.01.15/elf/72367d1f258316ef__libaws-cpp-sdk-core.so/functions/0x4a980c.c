// 功能：克隆 early data 配置结构并设置 PSK 的 ALPN 与 early data 上下文
// 名称：FUN_004a980c
// 地址：0x4a980c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004a980c(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;

  if (param_2 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_early_data.c:256"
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
    uVar12 = 0xffffffff;
  }
  else if (param_1 == 0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_early_data.c:257"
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
    uVar12 = 0xffffffff;
  }
  else {
    uVar13 = *(undefined4 *)(param_1 + 0x54);
    uVar12 = *(undefined4 *)(param_1 + 0x58);
    uVar6 = *(undefined4 *)(param_1 + 0x5c);
    uVar9 = *(undefined4 *)(param_1 + 0x60);
    uVar14 = *(undefined4 *)(param_1 + 100);
    uVar5 = *(undefined4 *)(param_1 + 0x68);
    uVar7 = *(undefined4 *)(param_1 + 0x6c);
    uVar10 = *(undefined4 *)(param_1 + 0x70);
    uVar8 = param_2[1];
    uVar11 = param_2[2];
    uVar15 = param_2[3];
    *(undefined4 *)(param_1 + 0x48) = *param_2;
    *(undefined4 *)(param_1 + 0x4c) = uVar8;
    *(undefined4 *)(param_1 + 0x50) = uVar11;
    *(undefined4 *)(param_1 + 0x54) = uVar15;
    uVar8 = param_2[5];
    uVar11 = param_2[6];
    uVar15 = param_2[7];
    *(undefined4 *)(param_1 + 0x58) = param_2[4];
    *(undefined4 *)(param_1 + 0x5c) = uVar8;
    *(undefined4 *)(param_1 + 0x60) = uVar11;
    *(undefined4 *)(param_1 + 100) = uVar15;
    uVar8 = param_2[9];
    uVar11 = param_2[10];
    *(undefined4 *)(param_1 + 0x68) = param_2[8];
    *(undefined4 *)(param_1 + 0x6c) = uVar8;
    *(undefined4 *)(param_1 + 0x70) = uVar11;
    *(undefined4 *)(param_1 + 0x54) = uVar13;
    *(undefined4 *)(param_1 + 0x58) = uVar12;
    *(undefined4 *)(param_1 + 0x5c) = uVar6;
    *(undefined4 *)(param_1 + 0x60) = uVar9;
    *(undefined4 *)(param_1 + 100) = uVar14;
    *(undefined4 *)(param_1 + 0x68) = uVar5;
    *(undefined4 *)(param_1 + 0x6c) = uVar7;
    *(undefined4 *)(param_1 + 0x70) = uVar10;
    iVar4 = s2n_psk_set_application_protocol(param_1,param_2[3],param_2[4] & 0xff);
    if (iVar4 < 0) {
      uVar12 = 0xffffffff;
    }
    else {
      iVar4 = s2n_psk_set_early_data_context(param_1,param_2[7],param_2[8] & 0xffff);
      if (iVar4 < 0) {
        uVar12 = 0xffffffff;
      }
      else {
        uVar12 = 0;
      }
    }
  }
  return uVar12;
}
