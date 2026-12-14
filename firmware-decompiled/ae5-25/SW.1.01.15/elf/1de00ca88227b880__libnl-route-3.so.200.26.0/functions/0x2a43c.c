// 功能：实现 rtnl_cgroup_set_ematch：中止执行流程或报告断言失败；调用 rtnl_tc_data、fprintf、__assert_fail、rtnl_ematch_tree_free，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理。
// 名称：rtnl_cgroup_set_ematch
// 地址：0x2a43c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_cgroup_set_ematch(undefined4 param_1,int param_2)

{
  int *piVar1;

  piVar1 = (int *)rtnl_tc_data();
  if (piVar1 == (int *)0x0) {
    fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/route/cls/cgroup.c",0x99,
            "rtnl_cgroup_set_ematch");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/cls/cgroup.c",0x99,"rtnl_cgroup_set_ematch");
  }
  if (*piVar1 != 0) {
    rtnl_ematch_tree_free();
    piVar1[1] = piVar1[1] & 0xfffffffe;
  }
  *piVar1 = param_2;
  if (param_2 != 0) {
    piVar1[1] = piVar1[1] | 1;
  }
  return;
}
