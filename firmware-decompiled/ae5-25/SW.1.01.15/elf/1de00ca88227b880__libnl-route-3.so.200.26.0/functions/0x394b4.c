// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：rtnl_link_macvtap_set_mode
// 地址：0x394b4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_macvtap_set_mode(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(param_1 + 0x37c);
  if (*(int *)(param_1 + 0x2c4) != 0x71994) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/macvlan.c",0x2b3,
            "rtnl_link_macvtap_set_mode","Link is not a macvtap link. set type \"macvtap\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/macvlan.c",0x2b3,"rtnl_link_macvtap_set_mode");
  }
  *puVar1 = param_2;
  puVar1[2] = puVar1[2] | 1;
  return 0;
}
