// 功能：功能未能确认；通过 param_1 + 0x45fc 处的函数指针间接调用。
// 名称：rtw_hal_intf_ps_func
// 地址：0x92ef4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_hal_intf_ps_func(int param_1)

{
  undefined4 uVar1;

  if (*(code **)(param_1 + 0x45fc) == (code *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(param_1 + 0x45fc))();
  }
  return uVar1;
}
