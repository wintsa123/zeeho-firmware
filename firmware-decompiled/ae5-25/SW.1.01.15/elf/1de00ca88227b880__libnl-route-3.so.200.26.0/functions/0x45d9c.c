// 功能：功能未能确认；可见对 rtnl_tc_data 的调用。
// 名称：rtnl_qdisc_mqprio_set_shaper
// 地址：0x45d9c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_qdisc_mqprio_set_shaper(undefined4 param_1,undefined2 param_2)

{
  int iVar1;

  iVar1 = rtnl_tc_data();
  if (iVar1 == 0) {
    return 0xfffffffb;
  }
  if ((int)(*(uint *)(iVar1 + 0x158) << 0x1d) < 0) {
    *(undefined2 *)(iVar1 + 0x54) = param_2;
    *(uint *)(iVar1 + 0x158) = *(uint *)(iVar1 + 0x158) | 0x20;
    return 0;
  }
  return 0xfffffff2;
}
