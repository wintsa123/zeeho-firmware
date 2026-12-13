// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：rtnl_link_vxlan_set_udp_zero_csum6_tx
// 地址：0x3fafc
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_vxlan_set_udp_zero_csum6_tx(int param_1,undefined1 param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x37c);
  if (*(undefined **)(param_1 + 0x2c4) != &DAT_00071ccc) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/vxlan.c",0x5f5,
            "rtnl_link_vxlan_set_udp_zero_csum6_tx",
            "Link is not a vxlan link. set type \"vxlan\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/vxlan.c",0x5f5,"rtnl_link_vxlan_set_udp_zero_csum6_tx");
  }
  *(undefined1 *)(iVar1 + 0x47) = param_2;
  *(uint *)(iVar1 + 0x50) = *(uint *)(iVar1 + 0x50) | 0x40000;
  return 0;
}
