// 功能：实现 rtnl_link_bridge_get_port_vlan：查询、读取或获取所需数据；调用 rtnl_link_is_bridge，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtnl_link_bridge_get_port_vlan
// 地址：0x30bd4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int rtnl_link_bridge_get_port_vlan(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = rtnl_link_is_bridge();
  iVar2 = 0;
  if ((iVar1 != 0) && (iVar2 = *(int *)(param_1 + 0x2e4), iVar2 != 0)) {
    if ((*(uint *)(iVar2 + 0x14) & 0x10) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = iVar2 + 0x18;
    }
  }
  return iVar2;
}
