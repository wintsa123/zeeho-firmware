// 功能：实现 rtnl_route_nexthop_n：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x8000。
// 名称：rtnl_route_nexthop_n
// 地址：0x499f4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int * rtnl_route_nexthop_n(int param_1,uint param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;

  if ((*(uint *)(param_1 + 0x20) & 0x8000) == 0) {
    return (int *)0x0;
  }
  if (param_2 < *(uint *)(param_1 + 0x94)) {
    piVar1 = (int *)(param_1 + 0x9c);
    piVar3 = (int *)*piVar1 + -4;
    if (piVar1 != (int *)*piVar1) {
      if (param_2 == 0) {
        return piVar3;
      }
      uVar4 = 0;
      while( true ) {
        piVar2 = piVar3 + 4;
        uVar4 = uVar4 + 1;
        piVar3 = (int *)*piVar2 + -4;
        if (piVar1 == (int *)*piVar2) break;
        if (param_2 == uVar4) {
          return piVar3;
        }
      }
    }
  }
  return (int *)0x0;
}
