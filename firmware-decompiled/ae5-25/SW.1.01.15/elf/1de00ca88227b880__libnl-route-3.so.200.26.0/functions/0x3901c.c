// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：rtnl_link_macvlan_unset_flags
// 地址：0x3901c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_macvlan_unset_flags(int param_1,ushort param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x37c);
  if (*(undefined **)(param_1 + 0x2c4) != &DAT_00071960) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/macvlan.c",0x1d3,
            "rtnl_link_macvlan_unset_flags",
            "Link is not a macvlan link. set type \"macvlan\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/macvlan.c",0x1d3,"rtnl_link_macvlan_unset_flags");
  }
  *(ushort *)(iVar1 + 4) = *(ushort *)(iVar1 + 4) & ~param_2;
  *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) | 2;
  return 0;
}
