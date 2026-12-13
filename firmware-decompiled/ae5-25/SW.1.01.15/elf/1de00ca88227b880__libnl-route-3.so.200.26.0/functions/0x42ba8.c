// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：rtnl_netconf_get_rp_filter
// 地址：0x42ba8
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_netconf_get_rp_filter(int param_1,undefined4 *param_2)

{
  if (param_1 == 0) {
    return 0xfffffff9;
  }
  if ((*(uint *)(param_1 + 0x20) & 4) == 0) {
    return 0xfffffff2;
  }
  if (param_2 == (undefined4 *)0x0) {
    return 0;
  }
  *param_2 = *(undefined4 *)(param_1 + 0x30);
  return 0;
}
