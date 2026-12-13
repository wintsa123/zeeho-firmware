// 功能：功能未能确认；可见对 lib_hid_device_request_can_send_now_event 的调用。
// 名称：btAPI_HID_SendCommand
// 地址：0x52800
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 btAPI_HID_SendCommand(undefined1 *param_1,int param_2)

{
  undefined4 uVar1;

  if (DAT_00159704 == 3) {
    if (param_2 == 2) {
      DAT_00159716 = 2;
      DAT_00159715 = 0xa1;
      DAT_00159717 = param_1[1];
      DAT_00159718 = *param_1;
      lib_hid_device_request_can_send_now_event(DAT_0015971a);
      return 0x50;
    }
    uVar1 = 0x52;
  }
  else {
    uVar1 = 0x53;
  }
  return uVar1;
}
