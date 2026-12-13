// 功能：功能未能确认；可见对 dev_warn 的调用。
// 名称：usb_root_hub_lost_power
// 地址：0xc05b9610
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_root_hub_lost_power(int param_1)

{
  dev_warn(param_1 + 0x70,"root hub lost power or was reset\n");
  *(byte *)(param_1 + 0x280) = *(byte *)(param_1 + 0x280) | 2;
  return;
}
