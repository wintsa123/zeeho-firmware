// 功能：功能未能确认；可见对 rtnl_tc_data、__assert_fail 的调用。
// 名称：rtnl_cgroup_get_ematch
// 地址：0x2a4b8
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_cgroup_get_ematch(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)rtnl_tc_data();
  if (puVar1 == (undefined4 *)0x0) {
    fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/route/cls/cgroup.c",0xab,
            "rtnl_cgroup_get_ematch");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/cls/cgroup.c",0xab,"rtnl_cgroup_get_ematch");
  }
  return *puVar1;
}
