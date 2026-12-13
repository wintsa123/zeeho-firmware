// 功能：功能未能确认；可见对 rtnl_tc_data、__assert_fail 的调用。
// 名称：rtnl_qdisc_tbf_get_peakrate_bucket
// 地址：0x482ac
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_qdisc_tbf_get_peakrate_bucket(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = rtnl_tc_data();
  if (iVar1 == 0) {
    fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/route/qdisc/tbf.c",0x19a,
            "rtnl_qdisc_tbf_get_peakrate_bucket");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/qdisc/tbf.c",0x19a,"rtnl_qdisc_tbf_get_peakrate_bucket");
  }
  if (*(int *)(iVar1 + 0x38) << 0x1b < 0) {
    uVar2 = *(undefined4 *)(iVar1 + 0x30);
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
