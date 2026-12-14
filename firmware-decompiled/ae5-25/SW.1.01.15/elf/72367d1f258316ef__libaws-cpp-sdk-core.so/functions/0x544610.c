// 功能：s2n kTLScryptoinfo 初始化；入参 param_1，主要调用 FUN_005443ac、FUN_004fbab4，返回状态码（0 成功、-1 失败等）。
// 名称：s2n_connection_ktls_enable_send
// 地址：0x544610
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s2n_connection_ktls_enable_send(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;

  if (param_1 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_ktls.c:259"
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
    uVar6 = 0xffffffff;
  }
  else if ((*(byte *)(param_1 + 2) & 4) == 0) {
    uVar6 = FUN_005443ac(param_1,0);
    cVar1 = FUN_004fbab4(uVar6);
    if (cVar1 == '\x01') {
      uVar6 = 0;
    }
    else {
      uVar6 = 0xffffffff;
    }
  }
  else {
    uVar6 = 0;
  }
  return uVar6;
}
