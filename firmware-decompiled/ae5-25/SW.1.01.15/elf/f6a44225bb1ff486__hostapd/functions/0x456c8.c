// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、FUN_000447de，使用字符串 "SAE: Proposed group %u not enabled in the cur…"，并访问全局量 LAB_000456e4，根据条件分支处理。
// 名称：FUN_000456c8
// 地址：0x456c8
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_000456c8(int *param_1,int param_2,int param_3)

{
  char *pcVar1;
  int *piVar2;
  int iVar3;

  if (param_2 != 0) {
    piVar2 = (int *)(param_2 + -4);
    do {
      piVar2 = piVar2 + 1;
      iVar3 = *piVar2;
      if (iVar3 < 1) {
        if (iVar3 != param_3) {
          pcVar1 = "SAE: Proposed group %u not enabled in the current configuration";
          goto LAB_000456e4;
        }
        break;
      }
    } while (iVar3 != param_3);
  }
  if (*param_1 == 1) {
    if (param_1[0x10] != param_3) {
      FUN_000337a0(2,"SAE: Do not allow group to be changed");
      return 0x4d;
    }
  }
  else if ((param_1[0x10] != param_3) && (iVar3 = FUN_000447de(param_1,param_3), iVar3 < 0)) {
    pcVar1 = "SAE: Unsupported Finite Cyclic Group %u";
    goto LAB_000456e4;
  }
  if (param_1[0x13] == 0) {
    FUN_000337a0(2,"SAE: Group information not yet initialized");
    return 1;
  }
  if (*(int *)(param_1[0x13] + 0x70) == 0) {
    return 0;
  }
  if (param_2 != 0) {
    return 0;
  }
  pcVar1 = "SAE: Do not allow FFC group %u without explicit configuration enabling it";
LAB_000456e4:
  FUN_000337a0(2,pcVar1,param_3);
  return 0x4d;
}
