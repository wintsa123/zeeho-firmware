// 功能：实现 rtnl_qdisc_tbf_set_limit_by_latency：中止执行流程或报告断言失败；调用 rtnl_tc_data、fprintf、__assert_fail、VectorSignedToFloat、FUN_00050854，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，返回处理结果。
// 名称：rtnl_qdisc_tbf_set_limit_by_latency
// 地址：0x47e34
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_qdisc_tbf_set_limit_by_latency(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint in_fpscr;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;

  iVar1 = rtnl_tc_data();
  if (iVar1 == 0) {
    fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/route/qdisc/tbf.c",0xe0,
            "rtnl_qdisc_tbf_set_limit_by_latency");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/qdisc/tbf.c",0xe0,"rtnl_qdisc_tbf_set_limit_by_latency");
  }
  iVar3 = *(int *)(iVar1 + 0x38);
  if (iVar3 << 0x1e < 0) {
    dVar4 = (double)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
    dVar6 = (double)FUN_00050854(*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc));
    dVar5 = (double)VectorSignedToFloat(*(undefined4 *)(iVar1 + 0x18),(byte)(in_fpscr >> 0x16) & 3);
    dVar5 = dVar5 + dVar6 * (dVar4 / 1000000.0);
    if (iVar3 << 0x1b < 0) {
      dVar7 = (double)FUN_00050854(*(undefined4 *)(iVar1 + 0x20),*(undefined4 *)(iVar1 + 0x24));
      dVar6 = (double)VectorSignedToFloat(*(undefined4 *)(iVar1 + 0x30),(byte)(in_fpscr >> 0x16) & 3
                                         );
      dVar6 = dVar6 + dVar7 * (dVar4 / 1000000.0);
      if (dVar6 < dVar5) {
        dVar5 = dVar6;
      }
    }
    rtnl_qdisc_tbf_set_limit(param_1,(int)(longlong)dVar5);
    uVar2 = 0;
  }
  else {
    uVar2 = 0xfffffff2;
  }
  return uVar2;
}
