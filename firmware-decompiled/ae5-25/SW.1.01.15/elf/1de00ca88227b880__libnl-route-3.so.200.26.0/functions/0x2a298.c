// 功能：功能未能确认；可见对 rtnl_tc_data、rtnl_act_remove 的调用。
// 名称：rtnl_basic_del_action
// 地址：0x2a298
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int rtnl_basic_del_action(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  if (param_2 != 0) {
    iVar1 = rtnl_tc_data();
    if (iVar1 == 0) {
      iVar2 = -5;
    }
    else if (*(int *)(iVar1 + 8) << 0x1d < 0) {
      iVar2 = rtnl_act_remove(iVar1 + 0xc,param_2);
      if (iVar2 == 0) {
        if (*(int *)(iVar1 + 0xc) == 0) {
          *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) & 0xfffffffb;
        }
        rtnl_act_put(param_2);
      }
    }
    else {
      iVar2 = -7;
    }
  }
  return iVar2;
}
