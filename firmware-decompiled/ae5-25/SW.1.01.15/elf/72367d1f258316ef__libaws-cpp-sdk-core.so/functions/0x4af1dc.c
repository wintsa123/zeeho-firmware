// 功能：功能未能确认；可见对 __tls_get_addr、strrchr 的调用。
// 名称：FUN_004af1dc
// 地址：0x4af1dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004af1dc(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;

  if ((*(byte *)(param_1 + 1) & 4) == 0) {
    if ((*(byte *)(param_1 + 0x6b0) & 8) == 0) {
      puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar3 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_handshake_io.c:1385"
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
      *puVar3 = 0x14000002;
      s2n_calculate_stacktrace();
    }
    else {
      uVar2 = FUN_004cc0f4(param_1);
      cVar1 = FUN_004fbab4(uVar2);
      if (cVar1 == '\x01') {
        if (*(int *)(param_1 + 0x6b4) == 2) {
          iVar6 = 0x67cf8c;
        }
        else {
          iVar6 = 0x674f8c;
        }
        if (*(int *)(*(int *)(param_1 + 0x69c) * 0x80 + iVar6 + *(int *)(param_1 + 0x6a0) * 4) == 1)
        {
          puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
          *puVar3 =
          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_handshake_io.c:1382"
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
          *puVar3 = 0xc000003;
          s2n_calculate_stacktrace();
        }
        else {
          puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
          *puVar3 =
          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_handshake_io.c:1381"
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
          *puVar3 = 0x14000002;
          s2n_calculate_stacktrace();
        }
      }
    }
  }
  else {
    uVar2 = FUN_00537560(param_1);
    cVar1 = FUN_004fbab4(uVar2);
    if (cVar1 == '\x01') {
      puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar3 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_handshake_io.c:1373"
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
      *puVar3 = 0xc000002;
      s2n_calculate_stacktrace();
    }
  }
  return 0xffffffff;
}
