// 功能：功能未能确认；通过 DAT_000e3588 + 0x28 处的函数指针间接调用。
// 名称：FUN_00020cd8
// 地址：0x20cd8
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00020cd8(void)

{
  undefined4 uVar1;

  FUN_0001f90e();
  uVar1 = (**(code **)(DAT_000e3588 + 0x28))();
  return uVar1;
}
