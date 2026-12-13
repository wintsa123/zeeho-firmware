// 功能：功能未能确认；可见对 rtnl_tc_data、__assert_fail 的调用。
// 名称：rtnl_qdisc_tbf_get_rate_cell
// 地址：0x48110
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int rtnl_qdisc_tbf_get_rate_cell(void)

{
  int iVar1;

  iVar1 = rtnl_tc_data();
  if (iVar1 == 0) {
    fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/route/qdisc/tbf.c",0x157,
            "rtnl_qdisc_tbf_get_rate_cell");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/qdisc/tbf.c",0x157,"rtnl_qdisc_tbf_get_rate_cell");
  }
  if (*(int *)(iVar1 + 0x38) << 0x1e < 0) {
    iVar1 = 1 << *(sbyte *)(iVar1 + 0x16);
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
