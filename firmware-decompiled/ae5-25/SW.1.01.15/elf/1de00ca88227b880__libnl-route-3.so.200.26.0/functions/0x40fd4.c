// 功能：实现 rtnl_neigh_get：查询、读取或获取所需数据；调用 nl_addr_cmp、nl_object_get，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：rtnl_neigh_get
// 地址：0x40fd4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int rtnl_neigh_get(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;

  piVar2 = (int *)*param_1;
  while( true ) {
    if (param_1 == piVar2) {
      return 0;
    }
    if (((piVar2[8] == param_2) && (piVar2[7] == *param_3)) &&
       (iVar1 = nl_addr_cmp(piVar2[0xb],param_3), iVar1 == 0)) break;
    piVar2 = (int *)*piVar2;
  }
  nl_object_get(piVar2 + -3);
  return (int)(piVar2 + -3);
}
