// 功能：功能未能确认；通过 DAT_000e4d04 + 0x10 处的函数指针间接调用。
// 名称：FUN_0005350c
// 地址：0x5350c
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0005350c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if (DAT_000e4d04 == 0) {
    FUN_00052b02();
  }
  uVar1 = (**(code **)(DAT_000e4d04 + 0x10))(param_1,param_2,param_3);
  return uVar1;
}
