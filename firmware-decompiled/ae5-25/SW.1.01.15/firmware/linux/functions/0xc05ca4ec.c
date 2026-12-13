// 功能：功能未能确认；USB 设备的通知路径（usb_notify_remove_device），调用 mutex_lock、blocking_notifier_call_chain、mutex_unlock。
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
