// 功能：s2n 内部辅助逻辑：入参 param_1、param_2，主要调用 s2n_error_get_type、FUN_005224f8、FUN_004fbab4，返回状态码（0 成功、-1 失败等）。
// 名称：s2n_error_get_alert
// 地址：0x5257b6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s2n_error_get_alert(undefined4 param_1,undefined1 *param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;

  uVar2 = s2n_error_get_type(param_1);
  if (param_2 == (undefined1 *)0x0) {
    puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar3 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_alerts.c:176"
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
    uVar2 = 0xffffffff;
  }
  else {
    switch(uVar2) {
    case 0:
    case 2:
    case 3:
    case 4:
    case 7:
      puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar3 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_alerts.c:184"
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
      *puVar3 = 0x1c000000;
      s2n_calculate_stacktrace();
      return 0xffffffff;
    case 1:
    case 6:
      *param_2 = 0x50;
      break;
    case 5:
      uVar2 = FUN_005224f8(param_1,param_2);
      cVar1 = FUN_004fbab4(uVar2);
      if (cVar1 != '\x01') {
        return 0xffffffff;
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}
