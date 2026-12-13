// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：rtnl_link_macvlan_count_macaddr
// 地址：0x39120
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_macvlan_count_macaddr(int param_1,int *param_2)

{
  undefined4 uVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 0x37c);
  if (*(undefined **)(param_1 + 0x2c4) != &DAT_00071960) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/macvlan.c",0x1f5,
            "rtnl_link_macvlan_count_macaddr",
            "Link is not a macvlan link. set type \"macvlan\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/macvlan.c",0x1f5,"rtnl_link_macvlan_count_macaddr");
  }
  if (((piVar2[2] << 0x1f < 0) && (*piVar2 == 0x10)) && (piVar2[2] << 0x1d < 0)) {
    uVar1 = 0;
    *param_2 = piVar2[3];
  }
  else {
    uVar1 = 0xfffffff9;
  }
  return uVar1;
}
