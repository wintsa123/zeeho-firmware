// 功能：功能未能确认；可见对 rtnl_tc_data、__assert_fail 的调用。
// 名称：rtnl_qdisc_tbf_get_limit
// 地址：0x47f18
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_qdisc_tbf_get_limit(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)rtnl_tc_data();
  if (puVar1 == (undefined4 *)0x0) {
    fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/route/qdisc/tbf.c",0xfe,
            "rtnl_qdisc_tbf_get_limit");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/qdisc/tbf.c",0xfe,"rtnl_qdisc_tbf_get_limit");
  }
  if ((int)(puVar1[0xe] << 0x1f) < 0) {
    uVar2 = *puVar1;
  }
  else {
    uVar2 = 0xfffffff3;
  }
  return uVar2;
}
