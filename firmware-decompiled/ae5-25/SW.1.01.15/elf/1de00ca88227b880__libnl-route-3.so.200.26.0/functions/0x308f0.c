// 功能：功能未能确认；可见对 rtnl_link_af_data、rtnl_link_bridge_set_self 的调用。
// 名称：rtnl_link_bridge_set_hwmode
// 地址：0x308f0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int rtnl_link_bridge_set_hwmode(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = rtnl_link_af_data(param_1,&DAT_000712f4);
  if (1 < param_2) {
    return -7;
  }
  iVar2 = rtnl_link_bridge_set_self(param_1);
  if (-1 < iVar2) {
    iVar2 = 0;
    *(short *)(iVar1 + 2) = (short)param_2;
    *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 0x14) | 0x20;
  }
  return iVar2;
}
