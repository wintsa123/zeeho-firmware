// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：rtnl_link_ipvlan_get_mode
// 地址：0x367bc
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_ipvlan_get_mode(int param_1,undefined2 *param_2)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x2c4) != 0x71810) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/ipvlan.c",0xeb,
            "rtnl_link_ipvlan_get_mode","Link is not a ipvlan link. set type \"ipvlan\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/ipvlan.c",0xeb,"rtnl_link_ipvlan_get_mode");
  }
  if (*(int *)(*(undefined2 **)(param_1 + 0x37c) + 2) << 0x1f < 0) {
    uVar1 = 0;
    *param_2 = **(undefined2 **)(param_1 + 0x37c);
  }
  else {
    uVar1 = 0xfffffff9;
  }
  return uVar1;
}
