// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：rtnl_link_info_ops_put
// 地址：0x2f4a0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_link_info_ops_put(int param_1)

{
  if (param_1 != 0) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
  }
  return;
}
