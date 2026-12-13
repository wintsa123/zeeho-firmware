// 功能：功能未能确认；可见对 nl_addr_put、nl_addr_get 的调用。
// 名称：rtnl_route_set_src
// 地址：0x4966c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_route_set_src(int param_1,uint *param_2)

{
  uint uVar1;

  uVar1 = *param_2;
  if (uVar1 == 2) {
    return 0xffffffec;
  }
  if ((*(uint *)(param_1 + 0x20) & 1) == 0) {
    *(char *)(param_1 + 0x28) = (char)uVar1;
  }
  else if (uVar1 != *(byte *)(param_1 + 0x28)) {
    return 0xfffffff1;
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    nl_addr_put();
  }
  nl_addr_get(param_2);
  *(uint **)(param_1 + 0x3c) = param_2;
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x101;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  return 0;
}
