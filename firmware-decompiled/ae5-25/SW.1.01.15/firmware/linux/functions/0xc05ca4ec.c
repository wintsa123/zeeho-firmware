// 功能：设备移除通知链：加锁后以 action=2 调用 blocking_notifier_call_chain 通知 usbfs 等监听者。
// 名称：usb_notify_remove_device
// 地址：0xc05ca4ec
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_notify_remove_device(undefined4 param_1)

{
  mutex_lock(&DAT_c0825984);
  blocking_notifier_call_chain(&DAT_c08259d0,2,param_1);
  mutex_unlock(&DAT_c0825984);
  return;
}
