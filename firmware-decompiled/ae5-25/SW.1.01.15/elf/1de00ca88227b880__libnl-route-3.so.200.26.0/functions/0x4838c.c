// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rtnl_route_parse、rtnl_route_put，根据条件分支处理，返回处理结果。
// 名称：FUN_0004838c
// 地址：0x4838c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int FUN_0004838c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 local_14 [2];

  iVar1 = rtnl_route_parse(param_3,local_14);
  if (-1 < iVar1) {
    iVar1 = (*(code *)*param_4)(local_14[0],param_4);
    rtnl_route_put(local_14[0]);
  }
  return iVar1;
}
