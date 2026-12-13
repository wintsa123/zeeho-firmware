// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：rtnl_link_vxlan_get_proxy
// 地址：0x3f4f8
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

uint rtnl_link_vxlan_get_proxy(int param_1)

{
  uint uVar1;

  if (*(undefined **)(param_1 + 0x2c4) != &DAT_00071ccc) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/vxlan.c",0x4cb,
            "rtnl_link_vxlan_get_proxy","Link is not a vxlan link. set type \"vxlan\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/vxlan.c",0x4cb,"rtnl_link_vxlan_get_proxy");
  }
  if (*(int *)(*(int *)(param_1 + 0x37c) + 0x50) << 0x15 < 0) {
    uVar1 = (uint)*(byte *)(*(int *)(param_1 + 0x37c) + 0x40);
  }
  else {
    uVar1 = 0xfffffffc;
  }
  return uVar1;
}
