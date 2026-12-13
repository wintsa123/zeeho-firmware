// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：rtnl_link_vlan_unset_flags
// 地址：0x3cbfc
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_vlan_unset_flags(int param_1,uint param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x37c);
  if (*(undefined **)(param_1 + 0x2c4) != &DAT_00071ba8) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/vlan.c",0x20e,
            "rtnl_link_vlan_unset_flags","Link is not a vlan link. set type \"vlan\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/vlan.c",0x20e,"rtnl_link_vlan_unset_flags");
  }
  *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) & ~param_2;
  *(uint *)(iVar1 + 0xc) = *(uint *)(iVar1 + 0xc) | param_2;
  *(uint *)(iVar1 + 0x3c) = *(uint *)(iVar1 + 0x3c) | 2;
  return 0;
}
