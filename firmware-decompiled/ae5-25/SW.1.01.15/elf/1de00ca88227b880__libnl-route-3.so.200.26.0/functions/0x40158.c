// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：rtnl_link_vxlan_set_flags
// 地址：0x40158
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_vxlan_set_flags(int param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x37c);
  if (*(undefined **)(param_1 + 0x2c4) != &DAT_00071ccc) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/vxlan.c",0x6da,
            "rtnl_link_vxlan_set_flags","Link is not a vxlan link. set type \"vxlan\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/vxlan.c",0x6da,"rtnl_link_vxlan_set_flags");
  }
  if ((param_2 & 0xfffffff8) == 0) {
    if (param_3 != 0) {
      *(byte *)(iVar2 + 0x33) = (byte)param_2 | *(byte *)(iVar2 + 0x33);
      return 0;
    }
    *(byte *)(iVar2 + 0x33) = *(byte *)(iVar2 + 0x33) & ~(byte)param_2;
    uVar1 = 0;
  }
  else {
    uVar1 = 0xfffffff9;
  }
  return uVar1;
}
