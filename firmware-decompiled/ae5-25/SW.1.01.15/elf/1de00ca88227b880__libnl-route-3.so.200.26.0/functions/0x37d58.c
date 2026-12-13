// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：rtnl_link_macsec_set_cipher_suite
// 地址：0x37d58
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4
rtnl_link_macsec_set_cipher_suite
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x37c);
  if (*(undefined **)(param_1 + 0x2c4) != &DAT_00071900) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/macsec.c",0x210,
            "rtnl_link_macsec_set_cipher_suite",
            "Link is not a MACsec link. set type \"macsec\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/macsec.c",0x210,"rtnl_link_macsec_set_cipher_suite");
  }
  *(undefined4 *)(iVar1 + 0x18) = param_3;
  *(undefined4 *)(iVar1 + 0x1c) = param_4;
  *(uint *)(iVar1 + 0x34) = *(uint *)(iVar1 + 0x34) | 4;
  return 0;
}
