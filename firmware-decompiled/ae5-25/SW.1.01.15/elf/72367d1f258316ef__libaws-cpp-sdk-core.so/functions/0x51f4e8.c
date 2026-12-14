// 功能：s2n 客户端重协商接收；入参 param_1、param_2，主要调用 FUN_004ac5b8、FUN_0051ee18、FUN_0051efb4，并写入 p2+0x14、p2+0x10 字段，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_0051f4e8
// 地址：0x51f4e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0051f4e8(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;

  iVar1 = FUN_004ac5b8(param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_0051ee18(param_1,param_2);
    if (iVar1 < 0) {
      return 0xffffffff;
    }
  }
  else {
    iVar1 = FUN_0051efb4(param_1,param_2);
    if (iVar1 < 0) {
      return 0xffffffff;
    }
  }
  if (*(int *)(param_2 + 0x14) == *(int *)(param_2 + 0x10)) {
    uVar5 = 0;
  }
  else {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/extensions/s2n_client_renegotiation_info.c:151"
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
    iVar1 = __tls_get_addr(&PTR_006714f0);
    *(char **)(iVar1 + 4) = pcVar4;
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
    *puVar2 = 0x14000002;
    s2n_calculate_stacktrace();
    uVar5 = 0xffffffff;
  }
  return uVar5;
}
