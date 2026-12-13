// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：rtnl_link_ipvti_get_okey
// 地址：0x36f8c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_ipvti_get_okey(int param_1)

{
  if (*(int *)(param_1 + 0x2c4) != 0x71870) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/ipvti.c",0x197,
            "rtnl_link_ipvti_get_okey","Link is not a ipvti link. set type \vti\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/ipvti.c",0x197,"rtnl_link_ipvti_get_okey");
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x37c) + 8);
}
