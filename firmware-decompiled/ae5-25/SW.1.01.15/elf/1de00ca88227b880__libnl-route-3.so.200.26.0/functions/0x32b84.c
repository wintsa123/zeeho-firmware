// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：rtnl_link_geneve_get_udp_zero_csum6_rx
// 地址：0x32b84
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

uint rtnl_link_geneve_get_udp_zero_csum6_rx(int param_1)

{
  uint uVar1;

  if (*(undefined **)(param_1 + 0x2c4) != &DAT_00071450) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/geneve.c",0x2ed,
            "rtnl_link_geneve_get_udp_zero_csum6_rx",
            "Link is not a geneve link. set type \"geneve\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/geneve.c",0x2ed,"rtnl_link_geneve_get_udp_zero_csum6_rx");
  }
  if (*(int *)(*(int *)(param_1 + 0x37c) + 0x28) << 0x15 < 0) {
    uVar1 = (uint)*(byte *)(*(int *)(param_1 + 0x37c) + 0x25);
  }
  else {
    uVar1 = 0xfffffff3;
  }
  return uVar1;
}
