// 功能：实现 rtnl_route_add_nexthop：设置、写入或发送数据；读写参数对象字段，使用常量 0x8000。
// 名称：rtnl_route_add_nexthop
// 地址：0x4986c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_route_add_nexthop(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;

  piVar4 = *(int **)(param_1 + 0xa0);
  uVar1 = *(uint *)(param_1 + 0x20);
  uVar2 = *(undefined4 *)(param_1 + 0x24);
  iVar3 = *(int *)(param_1 + 0x94);
  *piVar4 = param_2 + 0x10;
  *(int **)(param_2 + 0x14) = piVar4;
  *(int *)(param_1 + 0xa0) = param_2 + 0x10;
  *(int *)(param_2 + 0x10) = param_1 + 0x9c;
  *(int *)(param_1 + 0x94) = iVar3 + 1;
  *(uint *)(param_1 + 0x20) = uVar1 | 0x8000;
  *(undefined4 *)(param_1 + 0x24) = uVar2;
  return;
}
