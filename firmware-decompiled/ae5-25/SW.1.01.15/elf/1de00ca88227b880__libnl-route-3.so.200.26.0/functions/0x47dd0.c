// 功能：实现 rtnl_qdisc_tbf_set_limit：中止执行流程或报告断言失败；调用 rtnl_tc_data、fprintf、__assert_fail，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理。
// 名称：rtnl_qdisc_tbf_set_limit
// 地址：0x47dd0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_qdisc_tbf_set_limit(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)rtnl_tc_data();
  if (puVar1 == (undefined4 *)0x0) {
    fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/route/qdisc/tbf.c",0xb7,
            "rtnl_qdisc_tbf_set_limit");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/qdisc/tbf.c",0xb7,"rtnl_qdisc_tbf_set_limit");
  }
  *puVar1 = param_2;
  puVar1[0xe] = puVar1[0xe] | 1;
  return;
}
