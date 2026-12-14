// 功能：计算 kTLS 分片长度：按 0x3fff 块上限拆分 msghdr 剩余数据长度并更新计数；入参 param_1、param_2，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_0053bc98
// 地址：0x53bc98
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0053bc98(uint param_1,uint *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  bool bVar6;
  uint local_18;
  uint uStack_14;

  if (param_2 == (uint *)0x0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_ktls_io.c:278"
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
    local_18 = param_1 >> 0xe;
    uStack_14 = 0;
    if ((param_1 & 0x3fff) != 0) {
      bVar6 = 0xfffffffe < local_18;
      local_18 = local_18 + 1;
      uStack_14 = (uint)bVar6;
    }
    *param_2 = local_18;
    param_2[1] = uStack_14;
    uVar5 = 0;
  }
  return uVar5;
}
