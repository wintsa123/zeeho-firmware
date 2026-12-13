// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：rtnl_link_geneve_get_flags
// 地址：0x32c9c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_geneve_get_flags(int param_1,undefined1 *param_2)

{
  if (*(undefined **)(param_1 + 0x2c4) != &DAT_00071450) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/geneve.c",0x319,
            "rtnl_link_geneve_get_flags","Link is not a geneve link. set type \"geneve\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/geneve.c",0x319,"rtnl_link_geneve_get_flags");
  }
  *param_2 = *(undefined1 *)(*(int *)(param_1 + 0x37c) + 0x22);
  return 0;
}
