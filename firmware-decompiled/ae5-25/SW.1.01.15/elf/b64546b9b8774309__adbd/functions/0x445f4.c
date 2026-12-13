// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_000445f4
// 地址：0x445f4
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000445f4(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 0x44) + 0x10) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(int *)(param_1 + 0x44) + 0x10))(param_1,param_2);
  }
  return uVar1;
}
