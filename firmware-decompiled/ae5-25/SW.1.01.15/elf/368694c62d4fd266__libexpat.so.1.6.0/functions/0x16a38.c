// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x120 处的操作。
// 名称：FUN_00016a38
// 地址：0x16a38
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

int FUN_00016a38(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;

  *(undefined4 *)(param_1 + 0x120) = param_2;
  iVar1 = (**(code **)(*(int *)(param_1 + 0x90) + 4))();
  *(undefined4 *)(param_1 + 0x124) = param_2;
  if (iVar1 == -1) {
    if (*(char *)(param_1 + 0x1e4) != '\0') {
      return 5;
    }
LAB_00016a96:
    *param_4 = param_2;
    return 0;
  }
  if (iVar1 == 0xc) {
    iVar1 = FUN_000130c4(param_1,1,param_2);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (*(int *)(param_1 + 0x1e0) == 2) {
      return 0x23;
    }
    if (*(int *)(param_1 + 0x1e0) == 3) {
      *param_4 = param_2;
      return 0;
    }
  }
  else if (iVar1 == -2) {
    if (*(char *)(param_1 + 0x1e4) != '\0') {
      return 6;
    }
    goto LAB_00016a96;
  }
  *(undefined4 *)(param_1 + 0x118) = 0x16991;
  *(undefined4 *)(param_1 + 0x138) = 1;
  iVar1 = FUN_00016990(param_1,param_2,param_3,param_4);
  return iVar1;
}
