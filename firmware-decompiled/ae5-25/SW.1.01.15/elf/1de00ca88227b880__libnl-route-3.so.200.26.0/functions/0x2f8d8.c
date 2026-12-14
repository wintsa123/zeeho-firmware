// 功能：实现 rtnl_link_af_data_compare：检查条件或比较数据并返回判断结果；调用 rtnl_link_af_ops_lookup、rtnl_link_af_ops_put，根据条件分支处理，读写参数对象字段，返回处理结果。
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
