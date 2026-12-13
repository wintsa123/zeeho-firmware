// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：rtnl_link_geneve_set_udp_zero_csum6_rx
// 地址：0x32afc
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_geneve_set_udp_zero_csum6_rx(int param_1,undefined1 param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x37c);
  if (*(undefined **)(param_1 + 0x2c4) != &DAT_00071450) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/geneve.c",0x2db,
            "rtnl_link_geneve_set_udp_zero_csum6_rx",
            "Link is not a geneve link. set type \"geneve\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/geneve.c",0x2db,"rtnl_link_geneve_set_udp_zero_csum6_rx");
  }
  *(undefined1 *)(iVar1 + 0x25) = param_2;
  *(uint *)(iVar1 + 0x28) = *(uint *)(iVar1 + 0x28) | 0x400;
  return 0;
}
