// 功能：功能未能确认；可见对 get_fifo_instance、lib_hid_device_request_can_send_now_event 的调用。
// 名称：btAPI_HID_SendReport
// 地址：0x5279c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 btAPI_HID_SendReport(undefined4 param_1,uint param_2)

{
  int iVar1;
  uint uVar2;

  if (DAT_00159704 != 3) {
    return 0x53;
  }
  if (param_2 == 0) {
    return 0x52;
  }
  iVar1 = get_fifo_instance();
  uVar2 = (**(code **)(iVar1 + 0x14))(0x17);
  if (uVar2 < param_2) {
    return 0x55;
  }
  iVar1 = get_fifo_instance();
  (**(code **)(iVar1 + 0x18))(0x17,param_1,param_2);
  lib_hid_device_request_can_send_now_event(DAT_0015971a);
  return 0x50;
}
