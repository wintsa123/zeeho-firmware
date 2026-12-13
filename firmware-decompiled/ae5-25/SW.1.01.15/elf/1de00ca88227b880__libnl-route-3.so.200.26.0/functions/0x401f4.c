// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：rtnl_link_vxlan_get_flags
// 地址：0x401f4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_vxlan_get_flags(int param_1,uint *param_2)

{
  if (*(undefined **)(param_1 + 0x2c4) != &DAT_00071ccc) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/vxlan.c",0x6f2,
            "rtnl_link_vxlan_get_flags","Link is not a vxlan link. set type \"vxlan\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/vxlan.c",0x6f2,"rtnl_link_vxlan_get_flags");
  }
  *param_2 = (uint)*(byte *)(*(int *)(param_1 + 0x37c) + 0x33);
  return 0;
}
