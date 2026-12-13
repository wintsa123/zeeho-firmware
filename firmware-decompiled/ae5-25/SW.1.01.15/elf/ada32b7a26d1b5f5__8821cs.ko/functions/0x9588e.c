// 功能：功能未能确认；可见对 rtw_hal_set_hwreg 的调用。
// 名称：rtw_hal_hw_port_enable
// 地址：0x9588e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_hw_port_enable(undefined4 param_1)

{
  undefined1 local_9 [5];

  local_9[0] = 1;
  rtw_hal_set_hwreg(param_1,0x44,local_9);
  return;
}
