// 功能：功能未能确认；可见对 __tls_get_addr、strrchr 的调用。
// 名称：FUN_0049b7f0
// 地址：0x49b7f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0049b7f0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;

  iVar1 = (**(code **)(param_1 + 0x28))(*(undefined4 *)(param_1 + 0x34),param_2);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_config.c:1150"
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
    iVar1 = __tls_get_addr(&PTR_006714f0);
    *(char **)(iVar1 + 4) = pcVar4;
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
    *puVar2 = 0x14000040;
    s2n_calculate_stacktrace();
    uVar5 = 0xffffffff;
  }
  else {
    uVar5 = 0;
  }
  return uVar5;
}
