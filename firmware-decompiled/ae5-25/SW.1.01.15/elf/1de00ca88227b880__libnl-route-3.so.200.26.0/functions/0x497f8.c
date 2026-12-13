// 功能：功能未能确认；可见对 nl_addr_put、nl_addr_get 的调用。
// 名称：rtnl_route_set_pref_src
// 地址：0x497f8
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_route_set_pref_src(int param_1,uint *param_2)

{
  if ((*(uint *)(param_1 + 0x20) & 1) == 0) {
    *(char *)(param_1 + 0x28) = (char)*param_2;
  }
  else if (*param_2 != (uint)*(byte *)(param_1 + 0x28)) {
    return 0xfffffff1;
  }
  if (*(int *)(param_1 + 0x98) != 0) {
    nl_addr_put();
  }
  nl_addr_get(param_2);
  *(uint **)(param_1 + 0x98) = param_2;
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x2001;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  return 0;
}
