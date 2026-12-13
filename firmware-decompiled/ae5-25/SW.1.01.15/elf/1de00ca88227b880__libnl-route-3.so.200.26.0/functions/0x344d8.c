// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：rtnl_link_ip6_tnl_get_encaplimit
// 地址：0x344d8
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined1 rtnl_link_ip6_tnl_get_encaplimit(int param_1)

{
  if (*(int *)(param_1 + 0x2c4) != 0x71614) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/ip6tnl.c",0x248,
            "rtnl_link_ip6_tnl_get_encaplimit",
            "Link is not a ip6_tnl link. set type \"ip6tnl\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/ip6tnl.c",0x248,"rtnl_link_ip6_tnl_get_encaplimit");
  }
  return *(undefined1 *)(*(int *)(param_1 + 0x37c) + 2);
}
