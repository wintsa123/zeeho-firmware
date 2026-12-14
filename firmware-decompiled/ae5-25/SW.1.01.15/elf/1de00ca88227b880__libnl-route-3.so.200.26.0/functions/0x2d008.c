// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rtnl_link_af_ops_lookup、rtnl_link_af_alloc、rtnl_link_af_ops_put，根据条件分支处理，返回处理结果。
// 名称：FUN_0002d008
// 地址：0x2d008
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int FUN_0002d008(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = rtnl_link_af_ops_lookup(param_2);
  if ((iVar1 != 0) && (iVar2 = rtnl_link_af_alloc(param_1,iVar1), iVar2 == 0)) {
    rtnl_link_af_ops_put(iVar1);
    iVar1 = 0;
  }
  return iVar1;
}
