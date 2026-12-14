// 功能：实现 rtnl_sfq_get_divisor：中止执行流程或报告断言失败；调用 rtnl_tc_data、fprintf、__assert_fail，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，返回处理结果。
// 名称：rtnl_sfq_get_divisor
// 地址：0x479fc
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_sfq_get_divisor(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = rtnl_tc_data();
  if (iVar1 == 0) {
    fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/route/qdisc/sfq.c",0xe0,
            "rtnl_sfq_get_divisor");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/qdisc/sfq.c",0xe0,"rtnl_sfq_get_divisor");
  }
  if (*(int *)(iVar1 + 0x14) << 0x1c < 0) {
    uVar2 = *(undefined4 *)(iVar1 + 0xc);
  }
  else {
    uVar2 = 0xfffffff3;
  }
  return uVar2;
}
