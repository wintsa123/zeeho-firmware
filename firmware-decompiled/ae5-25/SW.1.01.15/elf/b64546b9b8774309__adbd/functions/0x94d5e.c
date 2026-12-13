// 功能：功能未能确认；函数体调用了 FUN_00094da0。
// 名称：FUN_00094d5e
// 地址：0x94d5e
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00094d5e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 0x44) + 0x20) == 0) {
    uVar1 = FUN_00094da0(param_1,param_2,param_3,param_4);
  }
  else {
    uVar1 = (**(code **)(*(int *)(param_1 + 0x44) + 0x20))(param_1,param_2,param_3,param_4);
  }
  return uVar1;
}
