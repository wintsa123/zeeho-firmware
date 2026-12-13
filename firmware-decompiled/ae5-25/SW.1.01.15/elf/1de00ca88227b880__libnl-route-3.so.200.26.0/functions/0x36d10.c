// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：rtnl_link_ipvti_set_link
// 地址：0x36d10
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_ipvti_set_link(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(param_1 + 0x37c);
  if (*(int *)(param_1 + 0x2c4) != 0x71870) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/ipvti.c",0x141,
            "rtnl_link_ipvti_set_link","Link is not a ipvti link. set type \vti\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/ipvti.c",0x141,"rtnl_link_ipvti_set_link");
  }
  *puVar1 = param_2;
  puVar1[5] = puVar1[5] | 1;
  return 0;
}
