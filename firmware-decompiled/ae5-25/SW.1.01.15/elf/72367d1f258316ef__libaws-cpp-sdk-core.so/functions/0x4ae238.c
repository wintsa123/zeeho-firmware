// 功能：功能未能确认；可见对 __tls_get_addr、strrchr 的调用。
// 名称：s2n_connection_get_last_message_name
// 地址：0x4ae238
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined * s2n_connection_get_last_message_name(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined *puVar7;

  if (param_1 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_handshake_io.c:1137"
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
    puVar7 = (undefined *)0x0;
  }
  else {
    uVar6 = FUN_004abfd8(param_1 + 0x60c);
    cVar1 = FUN_004fbab4(uVar6);
    if (cVar1 == '\x01') {
      if (*(int *)(param_1 + 0x6b4) == 2) {
        iVar5 = 0x67cf8c;
      }
      else {
        iVar5 = 0x674f8c;
      }
      puVar7 = (&PTR_s_CLIENT_HELLO_00685184)
               [*(int *)(*(int *)(param_1 + 0x69c) * 0x80 + iVar5 + *(int *)(param_1 + 0x6a0) * 4)];
    }
    else {
      puVar7 = (undefined *)0x0;
    }
  }
  return puVar7;
}
