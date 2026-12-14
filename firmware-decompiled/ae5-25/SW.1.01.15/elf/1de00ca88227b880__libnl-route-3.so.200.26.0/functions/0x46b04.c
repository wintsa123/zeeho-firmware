// 功能：实现 rtnl_netem_set_delay：中止执行流程或报告断言失败；调用 rtnl_tc_data、fprintf、__assert_fail、nl_us2ticks，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理。
// 名称：rtnl_netem_set_delay
// 地址：0x46b04
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_netem_set_delay(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)rtnl_tc_data();
  if (puVar1 == (undefined4 *)0x0) {
    fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/route/qdisc/netem.c",0x2e6,
            "rtnl_netem_set_delay");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/qdisc/netem.c",0x2e6,"rtnl_netem_set_delay");
  }
  uVar2 = nl_us2ticks(param_2);
  puVar1[6] = puVar1[6] | 1;
  *puVar1 = uVar2;
  return;
}
