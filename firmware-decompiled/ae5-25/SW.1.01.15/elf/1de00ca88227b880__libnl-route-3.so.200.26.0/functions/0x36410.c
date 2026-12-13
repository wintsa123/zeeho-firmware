// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：rtnl_link_ipip_get_tos
// 地址：0x36410
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined1 rtnl_link_ipip_get_tos(int param_1)

{
  if (*(int *)(param_1 + 0x2c4) != 0x717c8) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/ipip.c",0x1ec,
            "rtnl_link_ipip_get_tos","Link is not a ipip link. set type \"ipip\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/ipip.c",0x1ec,"rtnl_link_ipip_get_tos");
  }
  return *(undefined1 *)(*(int *)(param_1 + 0x37c) + 1);
}
