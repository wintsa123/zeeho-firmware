// 功能：功能未能确认。
// 名称：flnl_request_get_addr
// 地址：0x27118
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 flnl_request_get_addr(int param_1)

{
  undefined4 uVar1;

  if ((*(uint *)(param_1 + 0x20) & 1) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x28);
  }
  return uVar1;
}
