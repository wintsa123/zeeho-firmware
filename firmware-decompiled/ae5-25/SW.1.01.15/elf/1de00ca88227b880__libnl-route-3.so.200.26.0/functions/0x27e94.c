// 功能：功能未能确认；可见对 rtnl_tc_data 的调用。
// 名称：rtnl_vlan_set_mode
// 地址：0x27e94
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_vlan_set_mode(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = rtnl_tc_data();
  if (iVar1 == 0) {
    return 0xfffffffb;
  }
  if (param_2 < 4) {
    *(int *)(iVar1 + 0x14) = param_2;
    *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) | 0x10;
    return 0;
  }
  return 0xfffffff8;
}
