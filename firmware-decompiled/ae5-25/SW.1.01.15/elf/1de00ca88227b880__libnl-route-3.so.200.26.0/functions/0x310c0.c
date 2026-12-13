// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：rtnl_link_can_berr_tx
// 地址：0x310c0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

uint rtnl_link_can_berr_tx(int param_1)

{
  uint uVar1;

  if (*(undefined **)(param_1 + 0x2c4) != &DAT_000713a0) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/can.c",0x1cc,
            "rtnl_link_can_berr_tx","Link is not a CAN link. set type \"can\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/can.c",0x1cc,"rtnl_link_can_berr_tx");
  }
  if (*(int *)(*(int *)(param_1 + 0x37c) + 0x6c) << 0x18 < 0) {
    uVar1 = (uint)*(ushort *)(*(int *)(param_1 + 0x37c) + 0x68);
  }
  else {
    uVar1 = 0xfffffffc;
  }
  return uVar1;
}
