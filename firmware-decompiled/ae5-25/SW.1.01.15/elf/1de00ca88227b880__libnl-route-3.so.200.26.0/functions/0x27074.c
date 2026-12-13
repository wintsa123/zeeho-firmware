// 功能：功能未能确认。
// 名称：flnl_request_get_tos
// 地址：0x27074
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

uint flnl_request_get_tos(int param_1)

{
  uint uVar1;

  if ((*(uint *)(param_1 + 0x20) & 4) == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (uint)*(byte *)(param_1 + 0x30);
  }
  return uVar1;
}
