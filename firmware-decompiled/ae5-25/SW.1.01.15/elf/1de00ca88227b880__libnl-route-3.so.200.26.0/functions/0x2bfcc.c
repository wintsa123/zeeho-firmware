// 功能：功能未能确认；可见对 rtnl_tc_data、rtnl_act_append 的调用。
// 名称：rtnl_mall_append_action
// 地址：0x2bfcc
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int rtnl_mall_append_action(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;

  iVar1 = 0;
  if (param_2 != 0) {
    iVar1 = rtnl_tc_data();
    if (iVar1 == 0) {
      iVar1 = -5;
    }
    else {
      uVar2 = *(uint *)(iVar1 + 0xc) | 3;
      *(uint *)(iVar1 + 0xc) = uVar2;
      iVar1 = rtnl_act_append(iVar1 + 8,param_2,uVar2,iVar1,param_4);
      if (iVar1 == 0) {
        rtnl_act_get(param_2);
        return 0;
      }
    }
  }
  return iVar1;
}
