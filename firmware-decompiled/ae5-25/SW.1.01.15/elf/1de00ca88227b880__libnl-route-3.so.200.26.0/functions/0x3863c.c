// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：rtnl_link_macsec_set_send_sci
// 地址：0x3863c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_macsec_set_send_sci(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x37c);
  if (*(undefined **)(param_1 + 0x2c4) != &DAT_00071900) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/macsec.c",0x2fa,
            "rtnl_link_macsec_set_send_sci","Link is not a MACsec link. set type \"macsec\" first.")
    ;
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/macsec.c",0x2fa,"rtnl_link_macsec_set_send_sci");
  }
  if (param_2 < 2) {
    *(char *)(iVar2 + 0x2d) = (char)param_2;
    uVar1 = 0;
    *(uint *)(iVar2 + 0x34) = *(uint *)(iVar2 + 0x34) | 0x80;
  }
  else {
    uVar1 = 0xfffffff9;
  }
  return uVar1;
}
