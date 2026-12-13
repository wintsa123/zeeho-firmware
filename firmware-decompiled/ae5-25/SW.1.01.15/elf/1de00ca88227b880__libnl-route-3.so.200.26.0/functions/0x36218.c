// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：rtnl_link_ipip_get_remote
// 地址：0x36218
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_ipip_get_remote(int param_1)

{
  if (*(int *)(param_1 + 0x2c4) != 0x717c8) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/ipip.c",0x1a8,
            "rtnl_link_ipip_get_remote","Link is not a ipip link. set type \"ipip\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/ipip.c",0x1a8,"rtnl_link_ipip_get_remote");
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x37c) + 0xc);
}
