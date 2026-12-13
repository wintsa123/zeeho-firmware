// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 0x2c 处的操作。
// 名称：flnl_request_set_fwmark
// 地址：0x27030
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void flnl_request_set_fwmark(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x2c) = param_3;
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 2;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  return;
}
