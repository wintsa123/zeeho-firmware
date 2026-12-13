// 功能：功能未能确认；USB 设备的归还路径（usb_autopm_put_interface），调用 __pm_runtime_idle。
// 名称：usb_autopm_put_interface
// 地址：0xc05c3a64
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_autopm_put_interface(int param_1)

{
  *(undefined4 *)(*(int *)(param_1 + 0x20) + 0xac) = 0xffff8ad0;
  __pm_runtime_idle((int *)(param_1 + 0x20),4);
  return;
}
