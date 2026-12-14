// 功能：实现 rtnl_qdisc_build_update_request：中止执行流程或报告断言失败；调用 fprintf、rtnl_qdisc_add、__assert_fail、rtnl_tc_set_ifindex、rtnl_tc_set_handle，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_qdisc_build_update_request
// 地址：0x43bac
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_qdisc_build_update_request(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;

  if ((param_3 & 0x600) != 0) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/qdisc.c",0xc2,
            "rtnl_qdisc_build_update_request",
            "NLM_F_CREATE and NLM_F_EXCL may not be used here, use rtnl_qdisc_add()");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/qdisc.c",0xc2,"rtnl_qdisc_build_update_request");
  }
  if ((*(uint *)(param_1 + 0x20) & 4) == 0) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/qdisc.c",200,
            "rtnl_qdisc_build_update_request","ifindex must be specified");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/qdisc.c",200,"rtnl_qdisc_build_update_request");
  }
  if ((*(uint *)(param_1 + 0x20) & 3) == 0) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/qdisc.c",0xcd,
            "rtnl_qdisc_build_update_request","handle or parent must be specified");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/qdisc.c",0xcd,"rtnl_qdisc_build_update_request");
  }
  rtnl_tc_set_ifindex(param_2,*(undefined4 *)(param_1 + 0x2c));
  uVar1 = *(uint *)(param_1 + 0x20);
  if ((uVar1 & 1) != 0) {
    rtnl_tc_set_handle(param_2,*(undefined4 *)(param_1 + 0x30));
    uVar1 = *(uint *)(param_1 + 0x20);
  }
  if ((uVar1 & 2) != 0) {
    rtnl_tc_set_parent(param_2,*(undefined4 *)(param_1 + 0x34));
  }
  if ((*(uint *)(param_2 + 0x20) & 4) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00043a58();
  }
  rtnl_tc_msg_build(param_2,0x24,param_3,param_4);
  return;
}
