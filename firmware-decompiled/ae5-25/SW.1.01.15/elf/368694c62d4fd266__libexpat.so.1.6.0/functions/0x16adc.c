// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x120 处的操作。
// 名称：FUN_00016adc
// 地址：0x16adc
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00016adc(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = (**(code **)(*(int *)(param_1 + 0x90) + 4))();
  if (iVar1 == -1) {
    if (*(char *)(param_1 + 0x1e4) != '\0') {
      *(int *)(param_1 + 0x120) = param_2;
      return 5;
    }
LAB_00016b34:
    *param_4 = param_2;
    return 0;
  }
  if (iVar1 == 0xe) {
    if ((param_2 == param_3) && (*(char *)(param_1 + 0x1e4) == '\0')) {
      *param_4 = param_2;
      return 0;
    }
  }
  else if (iVar1 == -2) {
    if (*(char *)(param_1 + 0x1e4) != '\0') {
      *(int *)(param_1 + 0x120) = param_2;
      return 6;
    }
    goto LAB_00016b34;
  }
  *(undefined4 *)(param_1 + 0x118) = 0x16a39;
  uVar2 = FUN_00016a38(param_1,param_2,param_3,param_4);
  return uVar2;
}
