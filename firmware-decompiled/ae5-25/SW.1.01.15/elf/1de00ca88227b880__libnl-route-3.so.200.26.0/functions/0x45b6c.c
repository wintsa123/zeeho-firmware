// 功能：功能未能确认；可见对 rtnl_tc_data 的调用。
// 名称：rtnl_qdisc_mqprio_set_num_tc
// 地址：0x45b6c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_qdisc_mqprio_set_num_tc(undefined4 param_1,undefined1 param_2)

{
  undefined1 *puVar1;

  puVar1 = (undefined1 *)rtnl_tc_data();
  if (puVar1 == (undefined1 *)0x0) {
    return 0xfffffffb;
  }
  *puVar1 = param_2;
  *(uint *)(puVar1 + 0x158) = *(uint *)(puVar1 + 0x158) | 1;
  return 0;
}
