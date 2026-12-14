// 功能：TLS 伪随机函数与密钥派生：计算 SSLv3 客户端 Finished 校验数据；先检查 param_1 是否为空；主要调用 FUN_004bc9c0；返回计算结果或状态码。
// 名称：FUN_004bcda6
// 地址：0x4bcda6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004bcda6(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_14 [2];

  if (param_1 == 0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_prf.c:824"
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
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_prf.c:825"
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
    local_14[0] = 0x544e4c43;
    uVar5 = FUN_004bc9c0(param_1,local_14,*(int *)(param_1 + 0x62c) + 0x6c0,param_1 + 0x668);
  }
  return uVar5;
}
