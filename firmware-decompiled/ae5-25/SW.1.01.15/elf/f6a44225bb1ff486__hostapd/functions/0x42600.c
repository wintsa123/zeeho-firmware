// 功能：功能未能确认；函数体调用了 FUN_00033fae。
// 名称：FUN_00042600
// 地址：0x42600
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00042600(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *local_18;
  int *local_14;
  undefined4 uStack_10;

  local_18 = param_1;
  local_14 = param_2;
  uStack_10 = param_3;
  FUN_00033fae(&local_18);
  iVar2 = *param_1;
  iVar1 = param_1[1];
  *param_2 = (int)local_18 - iVar2;
  iVar1 = (int)local_14 - iVar1;
  param_2[1] = iVar1;
  if (iVar1 < 0) {
    *param_2 = ((int)local_18 - iVar2) + -1;
    param_2[1] = iVar1 + 1000000;
  }
  return;
}
