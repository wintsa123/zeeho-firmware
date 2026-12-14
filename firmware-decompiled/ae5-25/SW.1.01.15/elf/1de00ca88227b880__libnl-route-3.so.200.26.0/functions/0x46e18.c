// 功能：实现 rtnl_netem_get_delay_distribution：中止执行流程或报告断言失败；调用 rtnl_tc_data、fprintf、__assert_fail，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_netem_get_delay_distribution
// 地址：0x46e18
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_netem_get_delay_distribution(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = rtnl_tc_data();
  if (iVar1 == 0) {
    fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/route/qdisc/netem.c",0x360,
            "rtnl_netem_get_delay_distribution");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/qdisc/netem.c",0x360,"rtnl_netem_get_delay_distribution");
  }
  if (*(int *)(iVar1 + 0x18) << 0x12 < 0) {
    uVar2 = 0;
    *param_2 = *(undefined4 *)(iVar1 + 0x38);
  }
  else {
    uVar2 = 0xfffffff3;
  }
  return uVar2;
}
