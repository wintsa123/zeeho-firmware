// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：rtnl_link_macsec_get_end_station
// 地址：0x387f0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_macsec_get_end_station(int param_1,undefined1 *param_2)

{
  undefined4 uVar1;

  if (*(undefined **)(param_1 + 0x2c4) != &DAT_00071900) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/macsec.c",0x327,
            "rtnl_link_macsec_get_end_station",
            "Link is not a MACsec link. set type \"macsec\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/macsec.c",0x327,"rtnl_link_macsec_get_end_station");
  }
  if (*(int *)(*(int *)(param_1 + 0x37c) + 0x34) << 0x17 < 0) {
    uVar1 = 0;
    if (param_2 != (undefined1 *)0x0) {
      uVar1 = 0;
      *param_2 = *(undefined1 *)(*(int *)(param_1 + 0x37c) + 0x2e);
    }
  }
  else {
    uVar1 = 0xfffffff3;
  }
  return uVar1;
}
