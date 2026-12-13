// 功能：功能未能确认；可见对 rtnl_tc_data 的调用。
// 名称：rtnl_u32_set_link
// 地址：0x2c47c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_u32_set_link(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = rtnl_tc_data();
  if (iVar1 == 0) {
    return 0xfffffffb;
  }
  *(undefined4 *)(iVar1 + 0xc) = param_2;
  *(uint *)(iVar1 + 0x34) = *(uint *)(iVar1 + 0x34) | 8;
  return 0;
}
