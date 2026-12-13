// 功能：功能未能确认；可见对 rtnl_tc_data、__assert_fail 的调用。
// 名称：rtnl_netem_get_corruption_probability
// 地址：0x46660
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_netem_get_corruption_probability(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = rtnl_tc_data();
  if (iVar1 == 0) {
    fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/route/qdisc/netem.c",0x20f,
            "rtnl_netem_get_corruption_probability");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/qdisc/netem.c",0x20f,"rtnl_netem_get_corruption_probability");
  }
  if (*(int *)(iVar1 + 0x18) << 0x14 < 0) {
    uVar2 = *(undefined4 *)(iVar1 + 0x30);
  }
  else {
    uVar2 = 0xfffffff3;
  }
  return uVar2;
}
