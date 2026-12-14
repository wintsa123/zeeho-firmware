// 功能：实现 rtnl_route_nh_set_newdst：设置、写入或发送数据；调用 nl_addr_get_binary_addr、nl_addr_get_len、nl_addr_valid、nl_addr_get、nl_addr_put，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtnl_route_nh_set_newdst
// 地址：0x42fac
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_route_nh_set_newdst(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x1c);
  uVar1 = nl_addr_get_binary_addr(param_2);
  uVar2 = nl_addr_get_len(param_2);
  iVar3 = nl_addr_valid(uVar1,uVar2);
  if (iVar3 == 0) {
    return 0xfffffff9;
  }
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xffffffdf;
  }
  else {
    uVar1 = nl_addr_get(param_2);
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 0x20;
    *(undefined4 *)(param_1 + 0x1c) = uVar1;
  }
  if (iVar4 != 0) {
    nl_addr_put(iVar4);
  }
  return 0;
}
