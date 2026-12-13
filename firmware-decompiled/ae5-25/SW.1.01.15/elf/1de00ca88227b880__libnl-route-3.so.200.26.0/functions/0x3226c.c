// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：rtnl_link_geneve_get_id
// 地址：0x3226c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_geneve_get_id(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  if (*(undefined **)(param_1 + 0x2c4) != &DAT_00071450) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/geneve.c",0x1a0,
            "rtnl_link_geneve_get_id","Link is not a geneve link. set type \"geneve\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/geneve.c",0x1a0,"rtnl_link_geneve_get_id");
  }
  if (param_2 == (undefined4 *)0x0) {
    uVar1 = 0xfffffff9;
  }
  else if ((int)((*(undefined4 **)(param_1 + 0x37c))[10] << 0x1f) < 0) {
    uVar1 = 0;
    *param_2 = **(undefined4 **)(param_1 + 0x37c);
  }
  else {
    uVar1 = 0xfffffffc;
  }
  return uVar1;
}
