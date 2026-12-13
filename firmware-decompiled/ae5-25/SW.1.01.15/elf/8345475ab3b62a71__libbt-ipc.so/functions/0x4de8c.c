// 功能：功能未能确认；可见对 lib_serial_port_disconnect 的调用。
// 名称：btAPI_SPP_Disconnect
// 地址：0x4de8c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 btAPI_SPP_Disconnect(void)

{
  if (DAT_00135258 == 3) {
    lib_serial_port_disconnect(DAT_00135264);
    return 0x50;
  }
  return 0x53;
}
