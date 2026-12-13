// 功能：功能未能确认；可见对 rtw_hal_hw_port_enable 的调用。
// 名称：rtw_restore_hw_port_cfg
// 地址：0x958c2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_restore_hw_port_cfg(int param_1)

{
  if ((*(char *)(*(int *)(param_1 + 0x14) + 0x108) != '\0') &&
     (*(int *)(*(int *)(param_1 + 0x14) + 0x104) != 0)) {
    rtw_hal_hw_port_enable();
  }
  return;
}
