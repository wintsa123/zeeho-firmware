// 功能：功能未能确认；可见对 libusb_handle_events_timeout_completed 的调用。
// 名称：libusb_handle_events
// 地址：0x16e70
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

void libusb_handle_events(undefined4 param_1)

{
  undefined4 local_10;
  undefined4 local_c;

  local_c = 0;
  local_10 = 0x3c;
  libusb_handle_events_timeout_completed(param_1,&local_10);
  return;
}
