// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：rtnl_link_ipvti_set_okey
// 地址：0x36f08
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_ipvti_set_okey(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x37c);
  if (*(int *)(param_1 + 0x2c4) != 0x71870) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/ipvti.c",0x185,
            "rtnl_link_ipvti_set_okey","Link is not a ipvti link. set type \vti\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/ipvti.c",0x185,"rtnl_link_ipvti_set_okey");
  }
  *(undefined4 *)(iVar1 + 8) = param_2;
  *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 0x14) | 4;
  return 0;
}
