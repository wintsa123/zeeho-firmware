// 功能：功能未能确认；可见对 __tls_get_addr、strrchr 的调用。
// 名称：FUN_004cb4f0
// 地址：0x4cb4f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004cb4f0(undefined4 param_1,undefined1 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;

  local_1c = *param_3;
  local_18 = param_3[1];
  local_14 = FUN_004ca2dc(param_1,param_2,&local_1c,1,0,param_3[1]);
  if (local_14 < 0) {
    uVar5 = 0xffffffff;
  }
  else if (param_3[1] == local_14) {
    uVar5 = 0;
  }
  else {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_record_write.c:555"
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
    *puVar1 = 0x14000044;
    s2n_calculate_stacktrace();
    uVar5 = 0xffffffff;
  }
  return uVar5;
}
