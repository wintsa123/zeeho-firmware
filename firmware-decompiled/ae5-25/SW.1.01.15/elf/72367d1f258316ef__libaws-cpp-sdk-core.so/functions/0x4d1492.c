// 功能：TLS 会话恢复：判断连接是否携带了 OCSP stapling 响应；先检查 param_1 是否为空；主要调用 FUN_004b1d00；返回计算结果或状态码。
// 名称：s2n_connection_is_ocsp_stapled
// 地址：0x4d1492
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s2n_connection_is_ocsp_stapled(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;

  if (param_1 == 0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_resume.c:604"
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
  else if (*(byte *)(param_1 + 0xac) < 0x22) {
    uVar5 = FUN_004b1d00(param_1,0x20);
  }
  else if (((((*(int *)(param_1 + 0x68) == 0) && (*(int *)(param_1 + 0x8f8) == 1)) &&
            (*(int *)(param_1 + 0x4d8) != 0)) && (*(int *)(*(int *)(param_1 + 0x4d8) + 0xc) != 0))
          || ((*(int *)(param_1 + 0x68) == 1 && (*(int *)(param_1 + 0x8f8) == 1)))) {
    uVar5 = 1;
  }
  else {
    uVar5 = 0;
  }
  return uVar5;
}
