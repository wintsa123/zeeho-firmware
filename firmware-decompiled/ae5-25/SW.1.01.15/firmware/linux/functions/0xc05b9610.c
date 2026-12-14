// 功能：处理根 hub 掉电：打印警告并标记根 hub 状态需要重新初始化。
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
