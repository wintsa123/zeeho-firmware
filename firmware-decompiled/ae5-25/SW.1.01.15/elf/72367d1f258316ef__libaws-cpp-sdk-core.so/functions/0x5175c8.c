// 功能：TLS 序列号工具：把 8 字节序列号转换为 uint64 数值；先检查 param_1 是否为空；把结果写入输出参数 *param_2；主要调用 CARRY4；通过循环遍历或分批处理数据；返回计算结果或状态码。
// 名称：FUN_005175c8
// 地址：0x5175c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_005175c8(int *param_1,uint *param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  int local_18;
  byte local_11;

  if (param_1 == (int *)0x0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_sequence.c:47"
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
    uVar8 = 0xffffffff;
  }
  else {
    local_11 = 0;
    param_2[0] = 0;
    param_2[1] = 0;
    for (local_18 = param_1[1]; local_18 != 0; local_18 = local_18 + -1) {
      uVar6 = *param_2;
      bVar1 = *(byte *)(local_18 + -1 + *param_1);
      uVar9 = (uint)local_11;
      uVar7 = (uint)bVar1 << uVar9;
      *param_2 = uVar7 + uVar6;
      param_2[1] = (0 << uVar9 | (uint)bVar1 << (uVar9 - 0x20 & 0xff) |
                   (uint)(bVar1 >> (0x20 - uVar9 & 0xff))) + param_2[1] + (uint)CARRY4(uVar7,uVar6);
      local_11 = local_11 + 8;
    }
    uVar8 = 0;
  }
  return uVar8;
}
