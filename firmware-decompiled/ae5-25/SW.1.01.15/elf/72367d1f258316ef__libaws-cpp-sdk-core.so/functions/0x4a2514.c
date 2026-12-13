// 功能：功能未能确认；可见对 __tls_get_addr、strrchr 的调用。
// 名称：s2n_connection_get_client_protocol_version
// 地址：0x4a2514
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

uint s2n_connection_get_client_protocol_version(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  byte local_11 [5];

  if (param_1 == 0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_connection.c:999"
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
    uVar6 = 0xffffffff;
  }
  else {
    if ((*(int *)(param_1 + 0x68) == 0) && (*(byte *)(param_1 + 0xab) < 0x22)) {
      local_11[0] = DAT_00692830;
      uVar5 = FUN_004a20f0(param_1,local_11);
      iVar4 = FUN_004fbab4(uVar5);
      if (iVar4 != 0) {
        return (uint)local_11[0];
      }
    }
    uVar6 = (uint)*(byte *)(param_1 + 0xaa);
  }
  return uVar6;
}
