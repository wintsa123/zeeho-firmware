// 功能：功能未能确认；检查条件 *param_1 == 1。
// 名称：FUN_0009e2d4
// 地址：0x9e2d4
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0009e2d4(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if (param_1 == (int *)0x0) {
    uVar1 = 1;
  }
  else if (*param_1 == 1) {
    if (param_1[2] == 0) {
      uVar1 = 1;
    }
    else {
      (*(code *)param_1[2])(param_2,param_3,param_1[1]);
      uVar1 = 1;
    }
  }
  else if (*param_1 == 2) {
    uVar1 = (*(code *)param_1[2])(param_2,param_3,param_1);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
