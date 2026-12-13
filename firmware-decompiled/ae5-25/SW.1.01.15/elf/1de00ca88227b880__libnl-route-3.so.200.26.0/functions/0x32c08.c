// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：rtnl_link_geneve_set_flags
// 地址：0x32c08
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_geneve_set_flags(int param_1,uint param_2,int param_3)

{
  undefined4 uVar1;

  if (*(undefined **)(param_1 + 0x2c4) != &DAT_00071450) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/geneve.c",0x301,
            "rtnl_link_geneve_set_flags","Link is not a geneve link. set type \"geneve\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/geneve.c",0x301,"rtnl_link_geneve_set_flags");
  }
  if ((param_2 & 0xfffffffe) == 0) {
    if (param_3 == 0) {
      param_2 = (uint)*(byte *)(*(int *)(param_1 + 0x37c) + 0x22) & ~param_2;
    }
    *(char *)(*(int *)(param_1 + 0x37c) + 0x22) = (char)param_2;
    uVar1 = 0;
  }
  else {
    uVar1 = 0xfffffff9;
  }
  return uVar1;
}
