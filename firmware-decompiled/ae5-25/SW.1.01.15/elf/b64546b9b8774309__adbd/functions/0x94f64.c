// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_00094f64
// 地址：0x94f64
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00094f64(int param_1)

{
  undefined4 uVar1;

  uVar1 = (**(code **)(*(int *)(param_1 + 0x44) + 4))(param_1);
  return uVar1;
}
