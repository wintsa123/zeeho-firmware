// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：rtnl_link_macsec_set_window
// 地址：0x3852c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_macsec_set_window(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x37c);
  if (*(undefined **)(param_1 + 0x2c4) != &DAT_00071900) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/macsec.c",0x2df,
            "rtnl_link_macsec_set_window","Link is not a MACsec link. set type \"macsec\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/macsec.c",0x2df,"rtnl_link_macsec_set_window");
  }
  *(undefined4 *)(iVar1 + 0x24) = param_2;
  *(uint *)(iVar1 + 0x34) = *(uint *)(iVar1 + 0x34) | 8;
  return 0;
}
