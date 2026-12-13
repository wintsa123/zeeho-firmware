// 功能：功能未能确认；可见对 bw_debug、app_stop_connector 的调用。
// 名称：btAPI_HID_Disconnect
// 地址：0x52838
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 btAPI_HID_Disconnect(void)

{
  undefined4 uVar1;

  bw_debug(0,"%s,stat:%x","btAPI_HID_Disconnect",DAT_00159704);
  uVar1 = app_stop_connector(0x200);
  if (DAT_00159704 == 1) {
    uVar1 = 0x53;
  }
  else {
    lib_hid_device_disconnect(uVar1);
    uVar1 = 0x50;
  }
  return uVar1;
}
