// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：rtnl_link_vxlan_get_tos
// 地址：0x3ef90
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

uint rtnl_link_vxlan_get_tos(int param_1)

{
  uint uVar1;

  if (*(undefined **)(param_1 + 0x2c4) != &DAT_00071ccc) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/vxlan.c",0x3e5,
            "rtnl_link_vxlan_get_tos","Link is not a vxlan link. set type \"vxlan\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/vxlan.c",0x3e5,"rtnl_link_vxlan_get_tos");
  }
  if (*(int *)(*(int *)(param_1 + 0x37c) + 0x50) << 0x1a < 0) {
    uVar1 = (uint)*(byte *)(*(int *)(param_1 + 0x37c) + 0x31);
  }
  else {
    uVar1 = 0xfffffffc;
  }
  return uVar1;
}
