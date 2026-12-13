// 功能：功能未能确认。
// 名称：flnl_request_get_table
// 地址：0x270cc
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

uint flnl_request_get_table(int param_1)

{
  uint uVar1;

  if ((*(uint *)(param_1 + 0x20) & 0x10) == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (uint)*(byte *)(param_1 + 0x32);
  }
  return uVar1;
}
