// 功能：功能未能确认；可见对 __tls_get_addr、strrchr 的调用。
// 名称：FUN_004aaee8
// 地址：0x4aaee8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004aaee8(byte *param_1)

{
  bool bVar1;
  byte bVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  uint local_20;
  int local_18;

  bVar1 = true;
  local_18 = 0;
  do {
    if ((int)(uint)*param_1 <= local_18) {
      return 0;
    }
    bVar2 = 0;
    for (local_20 = 0; local_20 < 4; local_20 = local_20 + 1) {
      if (**(short **)(local_18 * 4 + *(int *)(param_1 + 4)) ==
          *(short *)(&PTR_DAT_0065c5a8)[local_20]) {
        bVar2 = 1;
        break;
      }
    }
    bVar1 = (bool)(bVar2 & bVar1);
    if (!bVar1) {
      puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar3 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_ecc_preferences.c:129"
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
      *puVar3 = 0x14000022;
      s2n_calculate_stacktrace();
      return 0xffffffff;
    }
    local_18 = local_18 + 1;
  } while( true );
}
