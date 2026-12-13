// 功能：功能未能确认；可见对 nl_cache_mngt_unregister、__assert_fail 的调用。
// 名称：_FINI_42
// 地址：0x26478
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _FINI_42(void)

{
  nl_cache_mngt_unregister(&DAT_0007215c);
  if (3 < _DAT_000721e8) {
    fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/route/tc.c",0x488,
            "rtnl_tc_type_unregister");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/tc.c",0x488,"rtnl_tc_type_unregister");
  }
  *(undefined4 *)(&DAT_00073cbc + _DAT_000721e8 * 4) = 0;
  return;
}
