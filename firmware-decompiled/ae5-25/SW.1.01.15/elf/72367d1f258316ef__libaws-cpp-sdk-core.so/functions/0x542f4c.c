// 功能：s2n kTLSdisabled 读取；入参 无显式参数，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_00542f4c
// 地址：0x542f4c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00542f4c(void)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;

  puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
  *puVar1 =
  "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_ktls.c:44"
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
  *puVar1 = 0x4000000;
  s2n_calculate_stacktrace();
  return 0xffffffff;
}
