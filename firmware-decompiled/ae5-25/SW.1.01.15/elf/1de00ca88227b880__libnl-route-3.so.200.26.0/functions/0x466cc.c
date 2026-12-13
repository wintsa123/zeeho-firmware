// 功能：功能未能确认；可见对 rtnl_tc_data、__assert_fail 的调用。
// 名称：rtnl_netem_set_corruption_correlation
// 地址：0x466cc
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_netem_set_corruption_correlation(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = rtnl_tc_data();
  if (iVar1 == 0) {
    fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/route/qdisc/netem.c",0x222,
            "rtnl_netem_set_corruption_correlation");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/qdisc/netem.c",0x222,"rtnl_netem_set_corruption_correlation");
  }
  *(undefined4 *)(iVar1 + 0x34) = param_2;
  *(uint *)(iVar1 + 0x18) = *(uint *)(iVar1 + 0x18) | 0x1000;
  return;
}
