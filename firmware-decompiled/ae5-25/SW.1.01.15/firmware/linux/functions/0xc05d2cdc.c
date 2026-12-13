// 功能：功能未能确认；可见对 sysfs_notify 的调用。
// 名称：usb_gadget_state_work
// 地址：0xc05d2cdc
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_gadget_state_work(int param_1)

{
  if (*(int *)(param_1 + 0x10) == 0) {
    return;
  }
  sysfs_notify(*(int *)(param_1 + 0x10) + 0x10,0,"state");
  return;
}
