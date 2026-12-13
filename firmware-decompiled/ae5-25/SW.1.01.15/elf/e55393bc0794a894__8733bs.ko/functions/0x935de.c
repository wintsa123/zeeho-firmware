// 功能：功能未能确认；可见对 rtw_hal_set_hwreg 的调用。
// 名称：rtw_hal_hw_port_enable
// 地址：0x935de
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_hw_port_enable(undefined4 param_1)

{
  undefined1 local_9 [5];

  local_9[0] = 1;
  rtw_hal_set_hwreg(param_1,0x45,local_9);
  return;
}
