// 功能：功能未能确认；可见对 rtnl_tc_data 的调用。
// 名称：rtnl_qdisc_dsmark_set_default_index
// 地址：0x444a4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_qdisc_dsmark_set_default_index(undefined4 param_1,undefined2 param_2)

{
  int iVar1;

  iVar1 = rtnl_tc_data();
  if (iVar1 == 0) {
    return 0xfffffffb;
  }
  *(undefined2 *)(iVar1 + 2) = param_2;
  *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) | 2;
  return 0;
}
