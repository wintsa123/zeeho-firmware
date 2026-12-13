// 功能：功能未能确认；检查条件 param_1[3] != 0。
// 名称：FUN_00071360
// 地址：0x71360
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00071360(int *param_1,int *param_2)

{
  int iVar1;

  if (*param_1 == *param_2) {
    if (param_1[3] != 0) {
      if ((*(int *)(param_1[3] + 0x48) != 0) &&
         (iVar1 = (**(code **)(param_1[3] + 0x48))(param_1,param_2), iVar1 < 1)) {
        return iVar1;
      }
      if (*(int *)(param_1[3] + 0x1c) != 0) {
        iVar1 = (**(code **)(param_1[3] + 0x1c))(param_1,param_2);
        return iVar1;
      }
    }
    iVar1 = -2;
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
