// 功能：s2n 混合客户端 action；入参 param_1、param_2、param_3，主要调用 FUN_004f4544、FUN_004fbfd8，并写入 p1+0xb8、p1+0xa9、p1+0xaa 字段，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_00533920
// 地址：0x533920
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x005339dc) */

undefined4 FUN_00533920(int param_1,byte param_2,int *param_3)

{
  byte bVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  byte local_1c;
  byte local_1b;
  byte local_19;
  int local_18;
  undefined4 local_14;

  if (param_3[1] == 0x30) {
    if (param_1 + 0xb8 != *param_3) {
      local_14 = 0x30;
      local_18 = FUN_004f4544(param_1 + 0xb8,*param_3,0x30);
      if (local_18 == 0) {
        puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar2 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_client_key_exchange.c:153"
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
    }
    if (*(char *)(param_1 + 0xa9) == '\x14') {
      local_19 = *(byte *)(param_1 + 0xaa);
    }
    else {
      local_19 = *(byte *)(param_1 + 0xa9);
    }
    local_1c = local_19 / 10;
    local_1b = local_19 % 10;
    *(byte *)(param_1 + 0x6b0) = *(byte *)(param_1 + 0x6b0) & 0xfb | (param_2 & 1) << 2;
    bVar1 = FUN_004fbfd8(&local_1c,param_1 + 0xb8,2);
    *(byte *)(param_1 + 0x6b0) =
         *(byte *)(param_1 + 0x6b0) & 0xfb |
         ((bVar1 ^ 1) & 1 | (byte)((*(byte *)(param_1 + 0x6b0) & 7) >> 2)) << 2;
    uVar6 = 0;
  }
  else {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_client_key_exchange.c:148"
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
    *puVar2 = 0x18000024;
    s2n_calculate_stacktrace();
    uVar6 = 0xffffffff;
  }
  return uVar6;
}
