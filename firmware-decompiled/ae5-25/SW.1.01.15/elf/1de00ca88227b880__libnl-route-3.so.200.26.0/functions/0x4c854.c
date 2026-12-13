// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：rtnl_tc_type_unregister
// 地址：0x4c854
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_tc_type_unregister(uint *param_1)

{
  if (3 < *param_1) {
    fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/route/tc.c",0x488,
            "rtnl_tc_type_unregister");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/tc.c",0x488,"rtnl_tc_type_unregister");
  }
  *(undefined4 *)(&DAT_00073cbc + *param_1 * 4) = 0;
  return;
}
