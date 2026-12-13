// 功能：功能未能确认。
// 名称：rtnl_neigh_get_vlan
// 地址：0x4154c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

uint rtnl_neigh_get_vlan(int param_1)

{
  uint uVar1;

  if ((*(uint *)(param_1 + 0x20) & 0x400) == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (uint)*(ushort *)(param_1 + 0x5c);
  }
  return uVar1;
}
