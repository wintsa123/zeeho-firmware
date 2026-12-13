// 功能：功能未能确认。
// 名称：rtnl_link_vlan_get_egress_map
// 地址：0x3ce48
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_vlan_get_egress_map(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (*(undefined **)(param_1 + 0x2c4) != &DAT_00071ba8 || param_2 == (undefined4 *)0x0) {
    return 0;
  }
  iVar2 = *(int *)(param_1 + 0x37c);
  if ((*(uint *)(iVar2 + 0x3c) & 8) == 0) {
    *param_2 = 0;
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(iVar2 + 0x38);
    *param_2 = *(undefined4 *)(iVar2 + 0x30);
  }
  return uVar1;
}
