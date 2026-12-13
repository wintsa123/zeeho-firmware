// 功能：功能未能确认；可见对 rtnl_tc_data、__assert_fail 的调用。
// 名称：rtnl_sfq_set_quantum
// 地址：0x4778c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_sfq_set_quantum(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)rtnl_tc_data();
  if (puVar1 == (undefined4 *)0x0) {
    fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/route/qdisc/sfq.c",0x77,
            "rtnl_sfq_set_quantum");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/qdisc/sfq.c",0x77,"rtnl_sfq_set_quantum");
  }
  *puVar1 = param_2;
  puVar1[5] = puVar1[5] | 1;
  return;
}
