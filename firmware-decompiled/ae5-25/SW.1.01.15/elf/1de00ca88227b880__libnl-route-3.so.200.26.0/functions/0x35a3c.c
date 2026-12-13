// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：rtnl_link_ipgre_get_pmtudisc
// 地址：0x35a3c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined1 rtnl_link_ipgre_get_pmtudisc(int param_1)

{
  if (*(undefined **)(param_1 + 0x2c4) != &DAT_00071714 &&
      *(undefined **)(param_1 + 0x2c4) != &DAT_000716e0) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/ipgre.c",0x330,
            "rtnl_link_ipgre_get_pmtudisc",
            "Link is not a ipgre link. set type \"gre/gretap\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/ipgre.c",0x330,"rtnl_link_ipgre_get_pmtudisc");
  }
  return *(undefined1 *)(*(int *)(param_1 + 0x37c) + 2);
}
