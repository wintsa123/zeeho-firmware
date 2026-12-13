// 功能：功能未能确认；可见对 rtnl_tc_data、rtnl_act_remove 的调用。
// 名称：rtnl_mall_del_action
// 地址：0x2c028
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int rtnl_mall_del_action(undefined4 param_1,int param_2)

{
  int iVar1;

  if (param_2 != 0) {
    iVar1 = rtnl_tc_data();
    if (iVar1 == 0) {
      return -5;
    }
    if ((*(uint *)(iVar1 + 0xc) & 3) == 0) {
      return -7;
    }
    iVar1 = rtnl_act_remove(iVar1 + 8,param_2);
    if (iVar1 < 0) {
      return iVar1;
    }
    rtnl_act_put(param_2);
  }
  return 0;
}
