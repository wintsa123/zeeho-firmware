// 功能：功能未能确认；可见对 _dev_info、mutex_lock 的调用。
// 名称：usb_deregister_bus
// 地址：0xc05bf948
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_deregister_bus(undefined4 *param_1)

{
  _dev_info(*param_1,"USB bus %d deregistered\n",param_1[1]);
  mutex_lock(&DAT_c082520c);
  idr_remove(0xc084a0dc,param_1[1]);
  mutex_unlock(&DAT_c082520c);
  usb_notify_remove_bus(param_1);
  return;
}
