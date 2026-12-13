// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：rtnl_link_ipip_get_pmtudisc
// 地址：0x3650c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined1 rtnl_link_ipip_get_pmtudisc(int param_1)

{
  if (*(int *)(param_1 + 0x2c4) != 0x717c8) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/ipip.c",0x20e,
            "rtnl_link_ipip_get_pmtudisc","Link is not a ipip link. set type \"ipip\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/ipip.c",0x20e,"rtnl_link_ipip_get_pmtudisc");
  }
  return *(undefined1 *)(*(int *)(param_1 + 0x37c) + 2);
}
