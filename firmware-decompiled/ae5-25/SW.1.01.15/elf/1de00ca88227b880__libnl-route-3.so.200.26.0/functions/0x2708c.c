// 功能：实现 flnl_request_set_scope：设置、写入或发送数据；读写参数对象字段。
// 名称：flnl_request_set_scope
// 地址：0x2708c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void flnl_request_set_scope(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x31) = param_2;
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 8;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  return;
}
