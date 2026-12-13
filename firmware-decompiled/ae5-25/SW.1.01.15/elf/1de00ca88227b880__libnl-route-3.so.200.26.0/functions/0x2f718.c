// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：rtnl_link_af_data
// 地址：0x2f718
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_af_data(int param_1,int *param_2)

{
  if (param_2 == (int *)0x0 || param_1 == 0) {
    fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/route/link/api.c",0x10c,
            "rtnl_link_af_data");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/api.c",0x10c,"rtnl_link_af_data");
  }
  return *(undefined4 *)(param_1 + (*param_2 + 0xb2) * 4);
}
