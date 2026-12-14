// 功能：NPN 协议协商：计算 NPN 负载所需的对齐填充长度；先检查 param_2 是否为空；把结果写入输出参数 *param_2；返回计算结果或状态码。
// 名称：FUN_004b797c
// 地址：0x4b797c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004b797c(byte param_1,char *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  byte bVar5;
  undefined4 uVar6;

  if (param_2 == (char *)0x0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_next_protocol.c:23"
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
    uVar6 = 0xffffffff;
  }
  else {
    iVar4 = -(param_1 + 2);
    bVar5 = (byte)(param_1 + 2) & 0x1f;
    if (-1 < iVar4) {
      bVar5 = -((byte)iVar4 & 0x1f);
    }
    *param_2 = ' ' - bVar5;
    uVar6 = 0;
  }
  return uVar6;
}
