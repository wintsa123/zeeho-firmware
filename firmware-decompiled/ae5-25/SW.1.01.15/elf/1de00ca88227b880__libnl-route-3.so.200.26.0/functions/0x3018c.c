// 功能：功能未能确认；可见对 rtnl_link_is_bridge、rtnl_link_af_data 的调用。
// 名称：FUN_0003018c
// 地址：0x3018c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

uint FUN_0003018c(undefined4 param_1)

{
  int iVar1;

  iVar1 = rtnl_link_is_bridge();
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = rtnl_link_af_data(param_1,&DAT_000712f4);
  return (*(uint *)(iVar1 + 0x14) & 0xf) >> 3;
}
