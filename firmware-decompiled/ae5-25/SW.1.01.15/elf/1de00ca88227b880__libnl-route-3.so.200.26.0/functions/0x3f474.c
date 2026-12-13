// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：rtnl_link_vxlan_set_proxy
// 地址：0x3f474
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_vxlan_set_proxy(int param_1,undefined1 param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x37c);
  if (*(undefined **)(param_1 + 0x2c4) != &DAT_00071ccc) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/vxlan.c",0x4b9,
            "rtnl_link_vxlan_set_proxy","Link is not a vxlan link. set type \"vxlan\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/vxlan.c",0x4b9,"rtnl_link_vxlan_set_proxy");
  }
  *(undefined1 *)(iVar1 + 0x40) = param_2;
  *(uint *)(iVar1 + 0x50) = *(uint *)(iVar1 + 0x50) | 0x400;
  return 0;
}
