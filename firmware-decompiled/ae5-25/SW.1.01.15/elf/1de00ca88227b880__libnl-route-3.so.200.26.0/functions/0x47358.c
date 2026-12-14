// 功能：实现 rtnl_qdisc_prio_get_priomap：中止执行流程或报告断言失败；调用 rtnl_tc_data、fprintf、__assert_fail，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，返回处理结果。
// 名称：rtnl_qdisc_prio_get_priomap
// 地址：0x47358
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int rtnl_qdisc_prio_get_priomap(void)

{
  int iVar1;

  iVar1 = rtnl_tc_data();
  if (iVar1 == 0) {
    fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/route/qdisc/prio.c",0xca,
            "rtnl_qdisc_prio_get_priomap");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/qdisc/prio.c",0xca,"rtnl_qdisc_prio_get_priomap");
  }
  if ((*(uint *)(iVar1 + 0x14) & 2) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = iVar1 + 4;
  }
  return iVar1;
}
