// 功能：功能未能确认；可见将 0 写入 param_1 偏移 6 处的操作。
// 名称：usb_ep_autoconfig_release
// 地址：0xc05da14c
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_ep_autoconfig_release(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 6) = 0;
  *param_1 = 0;
  return;
}
