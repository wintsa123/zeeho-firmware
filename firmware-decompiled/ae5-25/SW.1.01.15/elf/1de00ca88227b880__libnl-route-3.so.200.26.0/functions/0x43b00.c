// 功能：实现 rtnl_qdisc_build_add_request：中止执行流程或报告断言失败；调用 fprintf、__assert_fail、FUN_00043a58、rtnl_tc_msg_build，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_qdisc_build_add_request
// 地址：0x43b00
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_qdisc_build_add_request(int param_1,undefined4 param_2)

{
  if ((*(uint *)(param_1 + 0x20) & 3) == 0) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/qdisc.c",0x77,
            "rtnl_qdisc_build_add_request","handle or parent must be specified");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/qdisc.c",0x77,"rtnl_qdisc_build_add_request");
  }
  if ((*(uint *)(param_1 + 0x20) & 4) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00043a58();
  }
  rtnl_tc_msg_build(param_1,0x24,param_2);
  return;
}
