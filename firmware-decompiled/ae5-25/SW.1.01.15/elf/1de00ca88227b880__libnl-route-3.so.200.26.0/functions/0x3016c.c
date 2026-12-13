// 功能：功能未能确认。
// 名称：rtnl_link_is_bridge
// 地址：0x3016c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

bool rtnl_link_is_bridge(int param_1)

{
  if (*(int *)(param_1 + 0x38) == 7) {
    return *(undefined **)(param_1 + 0x3a4) == &DAT_000712f4;
  }
  return false;
}
