// 功能：Gadget 状态变化工作项：若已绑定设备则调用 sysfs_notify 唤醒等待 state 属性的用户空间轮询。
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
