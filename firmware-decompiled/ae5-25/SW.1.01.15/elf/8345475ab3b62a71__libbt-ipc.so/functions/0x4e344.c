// 功能：功能未能确认；可见对 lib_serial_port_disconnect 的调用。
// 名称：btAPI_IAP_Disconnect
// 地址：0x4e344
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 btAPI_IAP_Disconnect(void)

{
  if (DAT_001372b8 == 3) {
    lib_serial_port_disconnect(DAT_001372c4);
    return 0x50;
  }
  return 0x53;
}
