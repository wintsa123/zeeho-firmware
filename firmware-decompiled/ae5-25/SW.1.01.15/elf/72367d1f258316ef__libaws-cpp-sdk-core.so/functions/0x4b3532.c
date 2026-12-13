// 功能：功能未能确认；可见对 __tls_get_addr、strrchr 的调用。
// 名称：FUN_004b3532
// 地址：0x4b3532
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004b3532(void *param_1,undefined4 *param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;

  bVar1 = false;
  while( true ) {
    if (bVar1) {
      puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar2 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_kem.c:304"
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
      *puVar2 = 0x14000027;
      s2n_calculate_stacktrace();
      return 0xffffffff;
    }
    iVar5 = memcmp(param_1,&UNK_0065c180,2);
    if (iVar5 == 0) break;
    bVar1 = true;
  }
  *param_2 = &UNK_0065c180;
  return 0;
}
