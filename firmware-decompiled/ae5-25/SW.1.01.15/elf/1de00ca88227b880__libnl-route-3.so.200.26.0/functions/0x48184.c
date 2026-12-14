// 功能：实现 rtnl_qdisc_tbf_set_peakrate：中止执行流程或报告断言失败；调用 rtnl_tc_data、fprintf、__assert_fail、rtnl_tc_calc_cell_log、VectorSignedToFloat，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_qdisc_tbf_set_peakrate
// 地址：0x48184
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int rtnl_qdisc_tbf_set_peakrate
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint in_fpscr;
  double dVar4;
  double dVar5;

  iVar1 = rtnl_tc_data();
  if (iVar1 == 0) {
    fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/route/qdisc/tbf.c",0x16e,
            "rtnl_qdisc_tbf_set_peakrate");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/qdisc/tbf.c",0x16e,"rtnl_qdisc_tbf_set_peakrate");
  }
  iVar2 = rtnl_tc_calc_cell_log(param_4);
  if (-1 < iVar2) {
    *(char *)(iVar1 + 0x2e) = (char)iVar2;
    *(undefined4 *)(iVar1 + 0x20) = param_2;
    dVar5 = (double)VectorSignedToFloat(param_3,(byte)(in_fpscr >> 0x16) & 3);
    *(undefined4 *)(iVar1 + 0x30) = param_3;
    *(undefined4 *)(iVar1 + 0x24) = 0;
    dVar4 = (double)VectorUnsignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
    uVar3 = nl_us2ticks((int)(longlong)((dVar5 / dVar4) * 1000000.0));
    *(uint *)(iVar1 + 0x38) = *(uint *)(iVar1 + 0x38) | 0x10;
    iVar2 = 0;
    *(undefined4 *)(iVar1 + 0x34) = uVar3;
  }
  return iVar2;
}
