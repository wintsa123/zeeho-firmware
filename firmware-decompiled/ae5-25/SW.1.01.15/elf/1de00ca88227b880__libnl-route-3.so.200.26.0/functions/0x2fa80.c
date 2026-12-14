// 功能：实现 rtnl_link_bond_release：清理、释放相关资源或注销对象；调用 rtnl_link_get_ifindex、rtnl_link_bond_alloc、rtnl_link_set_ifindex、rtnl_link_set_master、rtnl_link_change，根据条件分支处理，返回处理结果。
// 名称：rtnl_link_bond_release
// 地址：0x2fa80
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int rtnl_link_bond_release(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int aiStack_1c [3];

  uVar3 = rtnl_link_get_ifindex(param_2);
  aiStack_1c[0] = rtnl_link_bond_alloc();
  if (aiStack_1c[0] == 0) {
    iVar1 = -5;
  }
  else {
    rtnl_link_set_ifindex(aiStack_1c[0],uVar3);
    rtnl_link_set_master(aiStack_1c[0],0);
    iVar1 = rtnl_link_change(param_1,aiStack_1c[0],aiStack_1c[0],0);
    if (-1 < iVar1) {
      rtnl_link_put(aiStack_1c[0]);
      iVar1 = rtnl_link_get_kernel(param_1,uVar3,0,aiStack_1c);
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar2 = rtnl_link_get_master(aiStack_1c[0]);
      if (iVar2 != 0) {
        iVar1 = -10;
      }
    }
    rtnl_link_put(aiStack_1c[0]);
  }
  return iVar1;
}
