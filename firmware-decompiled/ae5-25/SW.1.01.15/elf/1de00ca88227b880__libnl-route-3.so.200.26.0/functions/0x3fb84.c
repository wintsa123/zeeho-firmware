// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：rtnl_link_vxlan_get_udp_zero_csum6_tx
// 地址：0x3fb84
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

uint rtnl_link_vxlan_get_udp_zero_csum6_tx(int param_1)

{
  uint uVar1;

  if (*(undefined **)(param_1 + 0x2c4) != &DAT_00071ccc) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/vxlan.c",0x607,
            "rtnl_link_vxlan_get_udp_zero_csum6_tx",
            "Link is not a vxlan link. set type \"vxlan\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/vxlan.c",0x607,"rtnl_link_vxlan_get_udp_zero_csum6_tx");
  }
  if (*(int *)(*(int *)(param_1 + 0x37c) + 0x50) << 0xd < 0) {
    uVar1 = (uint)*(byte *)(*(int *)(param_1 + 0x37c) + 0x47);
  }
  else {
    uVar1 = 0xfffffff3;
  }
  return uVar1;
}
