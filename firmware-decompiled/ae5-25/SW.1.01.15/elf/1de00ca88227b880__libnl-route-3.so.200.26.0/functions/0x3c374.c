// 功能：功能未能确认；可见对 __assert_fail、nl_object_get 的调用。
// 名称：rtnl_link_veth_get_peer
// 地址：0x3c374
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_veth_get_peer(int param_1)

{
  if (*(undefined **)(param_1 + 0x2c4) != &DAT_00071b50) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/veth.c",0xeb,
            "rtnl_link_veth_get_peer","Link is not a veth link. set type \"veth\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/veth.c",0xeb,"rtnl_link_veth_get_peer");
  }
  nl_object_get(*(undefined4 *)(param_1 + 0x37c));
  return *(undefined4 *)(param_1 + 0x37c);
}
