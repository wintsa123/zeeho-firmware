// 功能：功能未能确认；可见对 __pm_runtime_suspend 的调用。
// 名称：usb_autosuspend_device
// 地址：0xc05c4198
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_autosuspend_device(int param_1)

{
  *(undefined4 *)(param_1 + 0x11c) = 0xffff8ad0;
  __pm_runtime_suspend(param_1 + 0x70,0xc);
  return;
}
