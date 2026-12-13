// 功能：功能未能确认；可见对 bw_debug、lib_gap_disconnect_by_handle 的调用。
// 名称：btAPI_Central_Disconnect
// 地址：0x4cb00
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 btAPI_Central_Disconnect(void)

{
  bw_debug(0,"%s,state:%d","btAPI_Central_Disconnect",DAT_001281bc);
  if (DAT_001281bc < 3) {
    return 0x53;
  }
  lib_gap_disconnect_by_handle((undefined2)DAT_001281c8);
  return 0x50;
}
