// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x32 处的操作。
// 名称：flnl_request_set_table
// 地址：0x270b8
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void flnl_request_set_table(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x32) = param_2;
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x10;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  return;
}
