// 功能：功能未能确认；可见对 rtnl_tc_data 的调用。
// 名称：rtnl_qdisc_dsmark_set_set_tc_index
// 地址：0x444e4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_qdisc_dsmark_set_set_tc_index(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = rtnl_tc_data();
  if (iVar1 == 0) {
    return 0xfffffffb;
  }
  *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) | 4;
  *(uint *)(iVar1 + 4) = (uint)(param_2 != 0);
  return 0;
}
