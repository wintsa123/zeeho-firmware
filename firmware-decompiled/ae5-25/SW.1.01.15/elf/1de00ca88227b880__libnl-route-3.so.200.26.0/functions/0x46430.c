// 功能：功能未能确认；可见对 rtnl_tc_data 的调用。
// 名称：rtnl_netem_get_limit
// 地址：0x46430
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_netem_get_limit(void)

{
  int iVar1;

  iVar1 = rtnl_tc_data();
  if (iVar1 == 0) {
    return 0xfffffffb;
  }
  if (*(int *)(iVar1 + 0x18) << 0x1e < 0) {
    return *(undefined4 *)(iVar1 + 4);
  }
  return 0xfffffff3;
}
