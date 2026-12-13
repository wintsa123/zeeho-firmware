// 功能：功能未能确认；可见对 rtnl_link_af_ops_lookup、rtnl_link_af_ops_put 的调用。
// 名称：rtnl_link_af_data_compare
// 地址：0x2f8d8
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int rtnl_link_af_data_compare(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = param_3 + 0xb2;
  if (*(int *)(param_1 + iVar2 * 4) == 0) {
    return -(uint)(*(int *)(param_2 + iVar2 * 4) != 0);
  }
  if ((*(int *)(param_2 + iVar2 * 4) == 0) || (iVar2 = rtnl_link_af_ops_lookup(param_3), iVar2 == 0)
     ) {
    iVar1 = -1;
  }
  else {
    if (*(code **)(iVar2 + 0x38) == (code *)0x0) {
      iVar1 = -1;
    }
    else {
      iVar1 = (**(code **)(iVar2 + 0x38))(param_1,param_2,param_3,0xffffffff,0);
    }
    rtnl_link_af_ops_put(iVar2);
  }
  return iVar1;
}
