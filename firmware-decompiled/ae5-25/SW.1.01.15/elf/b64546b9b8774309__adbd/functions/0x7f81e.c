// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_0007f81e
// 地址：0x7f81e
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0007f81e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if ((*(int *)(param_1 + 8) == 0) || (*(int *)(*(int *)(param_1 + 8) + 0x18) == 0)) {
    uVar1 = 0;
  }
  else if (*(int *)(param_1 + 4) == 0) {
    uVar1 = (**(code **)(*(int *)(param_1 + 8) + 0x18))(param_1,param_2,param_3,param_4);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
