// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：rtnl_route_get_ttl_propagate
// 地址：0x49c30
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

uint rtnl_route_get_ttl_propagate(int param_1)

{
  if (param_1 == 0) {
    return 0xfffffff9;
  }
  if ((*(uint *)(param_1 + 0x20) & 0x40000) == 0) {
    return 0xfffffff2;
  }
  return (uint)*(byte *)(param_1 + 0x30);
}
