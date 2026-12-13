// 功能：功能未能确认。
// 名称：rtnl_route_remove_nexthop
// 地址：0x49914
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_route_remove_nexthop(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;

  if ((*(uint *)(param_1 + 0x20) & 0x8000) == 0) {
    return;
  }
  iVar2 = *(int *)(param_2 + 0x10);
  piVar1 = *(int **)(param_2 + 0x14);
  *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + -1;
  *(int **)(iVar2 + 4) = piVar1;
  *piVar1 = iVar2;
  return;
}
