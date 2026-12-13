// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_41570ecc
// 地址：0x41570ecc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41570ecc(int *param_1,int param_2)

{
  int iVar1;

  iVar1 = param_1[1];
  if (param_2 == 0) {
    if (*(int *)(iVar1 + 0x50) == 0) goto LAB_41570eda;
  }
  else {
    if (param_2 != 1) goto LAB_41570eda;
    if (*(int *)(iVar1 + 0x50) != 0) {
      return true;
    }
    if (*(int *)(iVar1 + 0x58) == -1) goto LAB_41570eda;
  }
  iVar1 = (**(code **)(*param_1 + 0x24))();
  if (iVar1 != 0) {
    return true;
  }
LAB_41570eda:
  return param_2 - 2U < 2;
}
