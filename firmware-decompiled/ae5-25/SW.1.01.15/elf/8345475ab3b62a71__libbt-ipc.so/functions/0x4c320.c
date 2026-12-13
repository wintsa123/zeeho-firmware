// 功能：功能未能确认；可见对 lib_gap_disconnect_by_handle 的调用。
// 名称：btAPI_Peripheral_Disconnect
// 地址：0x4c320
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 btAPI_Peripheral_Disconnect(void)

{
  if ((int)thePeripheral._8_4_ < 3) {
    return 0x53;
  }
  lib_gap_disconnect_by_handle(thePeripheral._20_2_);
  return 0x50;
}
