// 功能：功能未能确认；可见对 usb_put_dev、usb_put_intf 的调用。
// 名称：hub_release
// 地址：0xc05b9a70
// 组件：Linux
// 反编译器：Ghidra 12.2

void hub_release(int param_1)

{
  usb_put_dev(*(undefined4 *)(param_1 + -4));
  usb_put_intf(*(int *)(param_1 + -8) + -0x20);
  kfree((int *)(param_1 + -8));
  return;
}
