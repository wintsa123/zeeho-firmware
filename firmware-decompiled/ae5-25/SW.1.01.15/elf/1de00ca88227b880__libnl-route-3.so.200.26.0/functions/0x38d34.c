// 功能：功能未能确认；可见对 __assert_fail、nl_addr_put 的调用。
// 名称：rtnl_link_macvlan_set_mode
// 地址：0x38d34
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_macvlan_set_mode(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;

  piVar3 = *(int **)(param_1 + 0x37c);
  if (*(undefined **)(param_1 + 0x2c4) != &DAT_00071960) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/macvlan.c",0x15a,
            "rtnl_link_macvlan_set_mode","Link is not a macvlan link. set type \"macvlan\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/macvlan.c",0x15a,"rtnl_link_macvlan_set_mode");
  }
  *piVar3 = param_2;
  piVar3[2] = piVar3[2] | 1;
  if (param_2 != 0x10) {
    if (piVar3[3] != 0) {
      uVar2 = 0;
      do {
        iVar1 = uVar2 * 4;
        uVar2 = uVar2 + 1;
        nl_addr_put(*(undefined4 *)(piVar3[5] + iVar1));
      } while (uVar2 < (uint)piVar3[3]);
    }
    free((void *)piVar3[5]);
    piVar3[4] = 3;
    piVar3[5] = 0;
    piVar3[2] = piVar3[2] & 0xfffffffb;
    piVar3[3] = 0;
  }
  return 0;
}
