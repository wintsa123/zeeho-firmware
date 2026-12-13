// 功能：功能未能确认。
// 名称：rtnl_route_unset_metric
// 地址：0x49788
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_route_unset_metric(int param_1,int param_2)

{
  uint uVar1;

  if (0x10 < param_2 - 1U) {
    return 0xfffffff8;
  }
  uVar1 = 1 << (param_2 - 1U & 0xff);
  if ((uVar1 & *(uint *)(param_1 + 0x90)) != 0) {
    *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) & ~uVar1;
    *(char *)(param_1 + 0x2f) = *(char *)(param_1 + 0x2f) + -1;
  }
  return 0;
}
