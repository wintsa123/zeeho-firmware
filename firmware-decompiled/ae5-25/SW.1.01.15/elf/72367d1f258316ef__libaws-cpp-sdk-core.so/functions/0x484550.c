// 功能：功能未能确认；可见对 __tls_get_addr、strrchr 的调用。
// 名称：FUN_00484550
// 地址：0x484550
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00484550(int *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  int local_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int local_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int local_18;
  int local_14;

  if (param_1 == (int *)0x0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/stuffer/s2n_stuffer.c:438"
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
    local_38 = *param_1;
    iStack_34 = param_1[1];
    iStack_30 = param_1[2];
    iStack_2c = param_1[3];
    local_28 = param_1[4];
    iStack_24 = param_1[5];
    iStack_20 = param_1[6];
    iStack_1c = param_1[7];
    iVar4 = FUN_004827bc(&local_38);
    if (iVar4 < 0) {
      uVar5 = 0xffffffff;
    }
    else {
      local_14 = param_1[4] + *param_1;
      local_18 = param_1[5] - param_1[4];
      iVar4 = FUN_00483862(&local_38,local_14,local_18);
      if (iVar4 < 0) {
        uVar5 = 0xffffffff;
      }
      else {
        *param_1 = local_38;
        param_1[1] = iStack_34;
        param_1[2] = iStack_30;
        param_1[3] = iStack_2c;
        param_1[4] = local_28;
        param_1[5] = iStack_24;
        param_1[6] = iStack_20;
        param_1[7] = iStack_1c;
        uVar5 = 0;
      }
    }
  }
  return uVar5;
}
