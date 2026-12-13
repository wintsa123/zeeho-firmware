// 功能：功能未能确认；可见对 __tls_get_addr、strrchr 的调用。
// 名称：FUN_00489994
// 地址：0x489994
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00489994(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  char local_16;
  byte local_15;
  uint local_14;

  if (param_1 == 0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/extensions/s2n_psk_key_exchange_modes.c:71"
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
    uVar5 = 0xffffffff;
  }
  else {
    local_15 = 0;
    iVar4 = FUN_00484ba0(param_2,&local_15);
    if (iVar4 < 0) {
      uVar5 = 0xffffffff;
    }
    else if ((uint)(*(int *)(param_2 + 0x14) - *(int *)(param_2 + 0x10)) < (uint)local_15) {
      uVar5 = 0;
    }
    else {
      for (local_14 = 0; local_14 < local_15; local_14 = local_14 + 1) {
        local_16 = '\0';
        iVar4 = FUN_00484ba0(param_2,&local_16);
        if (iVar4 < 0) {
          return 0xffffffff;
        }
        if (local_16 == '\x01') {
          *(undefined4 *)(param_1 + 0x55c) = 2;
          return 0;
        }
      }
      uVar5 = 0;
    }
  }
  return uVar5;
}
