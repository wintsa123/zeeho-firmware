// 功能：功能未能确认；可见对 reset_usb_powerx 的调用。
// 名称：Usb_dev_power_reset
// 地址：0xc05bf32c
// 组件：Linux
// 反编译器：Ghidra 12.2

void Usb_dev_power_reset(int param_1)

{
  if (*(int *)(param_1 + 0x34) == 0) {
    return;
  }
  reset_usb_powerx();
  return;
}
