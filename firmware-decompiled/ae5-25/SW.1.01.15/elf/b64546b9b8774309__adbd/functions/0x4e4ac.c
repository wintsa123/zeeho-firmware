// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_0004e4ac
// 地址：0x4e4ac
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0004e4ac(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 0) {
    uVar1 = 1;
  }
  else if (*(int *)(param_2 + 4) == 0x102) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0002323e(param_2);
    *param_1 = uVar1;
    uVar1 = 1;
  }
  return uVar1;
}
