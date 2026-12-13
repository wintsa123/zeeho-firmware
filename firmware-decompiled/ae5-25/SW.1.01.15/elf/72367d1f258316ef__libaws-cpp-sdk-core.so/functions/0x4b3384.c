// 功能：功能未能确认；可见对 __tls_get_addr、strrchr 的调用。
// 名称：FUN_004b3384
// 地址：0x4b3384
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004b3384(undefined4 param_1,int param_2,byte param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  char local_12;
  byte local_11;

  local_11 = 0;
  while( true ) {
    if (param_3 <= local_11) {
      puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar1 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_kem.c:273"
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
      *puVar1 = 0x14000027;
      s2n_calculate_stacktrace();
      return 0xffffffff;
    }
    local_12 = '\0';
    iVar4 = FUN_004b3150(param_1,*(undefined4 *)((uint)local_11 * 4 + param_2),&local_12);
    if (iVar4 < 0) break;
    if (local_12 != '\0') {
      *param_4 = *(undefined4 *)((uint)local_11 * 4 + param_2);
      return 0;
    }
    local_11 = local_11 + 1;
  }
  return 0xffffffff;
}
