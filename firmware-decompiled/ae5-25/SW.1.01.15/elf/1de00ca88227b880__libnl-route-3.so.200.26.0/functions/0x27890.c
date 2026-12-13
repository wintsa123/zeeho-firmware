// 功能：功能未能确认；可见对 rtnl_tc_data 的调用。
// 名称：rtnl_mirred_get_policy
// 地址：0x27890
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_mirred_get_policy(void)

{
  int iVar1;

  iVar1 = rtnl_tc_data();
  if (iVar1 == 0) {
    return 0xfffffffb;
  }
  return *(undefined4 *)(iVar1 + 8);
}
