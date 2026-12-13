// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 0xc0 处的操作。
// 名称：rtnl_neightbl_set_anycast_delay
// 地址：0x422e8
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_neightbl_set_anycast_delay
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0xc0) = param_3;
  *(undefined4 *)(param_1 + 0xc4) = param_4;
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x80;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) | 0x1000;
  return;
}
