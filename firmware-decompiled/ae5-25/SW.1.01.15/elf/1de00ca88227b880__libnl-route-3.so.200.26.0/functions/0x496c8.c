// 功能：功能未能确认；检查条件 param_2 < 0xc。
// 名称：rtnl_route_set_type
// 地址：0x496c8
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_route_set_type(int param_1,uint param_2)

{
  if (param_2 < 0xc) {
    *(char *)(param_1 + 0x2e) = (char)param_2;
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x20;
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
    return 0;
  }
  return 0xfffffff8;
}
