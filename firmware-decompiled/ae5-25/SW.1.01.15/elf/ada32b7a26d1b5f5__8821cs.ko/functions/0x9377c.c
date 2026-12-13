// 功能：功能未能确认；通过 param_1 + 0x45d8 处的函数指针间接调用。
// 名称：rtw_hal_get_txpwr_target_extra_bias
// 地址：0x9377c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_hal_get_txpwr_target_extra_bias(int param_1)

{
  undefined4 uVar1;

  if (*(code **)(param_1 + 0x45d8) == (code *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(param_1 + 0x45d8))();
  }
  return uVar1;
}
