// 功能：功能未能确认；检查条件 *param_1 < 1。
// 名称：FUN_00040018
// 地址：0x40018
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00040018(int *param_1)

{
  undefined4 uVar1;

  if (param_1 == (int *)0x0) {
    uVar1 = 0;
  }
  else if (*param_1 < 1) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0003fe3e(param_1,*param_1 + -1);
  }
  return uVar1;
}
