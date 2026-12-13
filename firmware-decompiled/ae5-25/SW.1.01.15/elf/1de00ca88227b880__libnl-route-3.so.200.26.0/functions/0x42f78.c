// 功能：功能未能确认。
// 名称：rtnl_route_nh_unset_flags
// 地址：0x42f78
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_route_nh_unset_flags(byte *param_1,byte param_2)

{
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 1;
  param_1[1] = param_1[1] | param_2;
  *param_1 = *param_1 & ~param_2;
  return;
}
