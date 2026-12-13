// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：rtnl_link_vlan_get_flags
// 地址：0x3cc90
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_vlan_get_flags(int param_1)

{
  if (*(undefined **)(param_1 + 0x2c4) != &DAT_00071ba8) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/vlan.c",0x221,
            "rtnl_link_vlan_get_flags","Link is not a vlan link. set type \"vlan\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/vlan.c",0x221,"rtnl_link_vlan_get_flags");
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x37c) + 8);
}
