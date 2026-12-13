// 功能：功能未能确认；可见对 __tls_get_addr、strrchr 的调用。
// 名称：s2n_get_server_name
// 地址：0x4a2ed0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int s2n_get_server_name(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;

  if (param_1 == 0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_connection.c:1087"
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
    param_1 = 0;
  }
  else if (*(char *)(param_1 + 0x6f8) == '\0') {
    iVar4 = FUN_00487574(&DAT_00661bd0,param_1,param_1 + 0x950);
    if (iVar4 < 0) {
      param_1 = 0;
    }
    else if (*(char *)(param_1 + 0x6f8) == '\0') {
      param_1 = 0;
    }
    else {
      param_1 = param_1 + 0x6f8;
    }
  }
  else {
    param_1 = param_1 + 0x6f8;
  }
  return param_1;
}
