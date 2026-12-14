// 功能：实现 rtnl_link_bond_enslave_ifindex：处理相关业务逻辑；调用 rtnl_link_bond_alloc、rtnl_link_set_ifindex、rtnl_link_set_master、rtnl_link_change、rtnl_link_put，根据条件分支处理，返回处理结果。
// 名称：rtnl_link_bond_enslave_ifindex
// 地址：0x2f9ec
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int rtnl_link_bond_enslave_ifindex(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int local_1c [2];

  local_1c[0] = rtnl_link_bond_alloc();
  if (local_1c[0] == 0) {
    iVar1 = -5;
  }
  else {
    rtnl_link_set_ifindex(local_1c[0],param_3);
    rtnl_link_set_master(local_1c[0],param_2);
    iVar1 = rtnl_link_change(param_1,local_1c[0],local_1c[0],0);
    if (-1 < iVar1) {
      rtnl_link_put(local_1c[0]);
      iVar1 = rtnl_link_get_kernel(param_1,param_3,0,local_1c);
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar2 = rtnl_link_get_master(local_1c[0]);
      if (iVar2 != param_2) {
        iVar1 = -10;
      }
    }
    rtnl_link_put(local_1c[0]);
  }
  return iVar1;
}
