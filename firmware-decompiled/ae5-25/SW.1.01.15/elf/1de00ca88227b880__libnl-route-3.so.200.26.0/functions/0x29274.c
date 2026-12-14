// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rtnl_class_alloc、rtnl_tc_msg_parse、rtnl_class_put，根据条件分支处理，返回处理结果。
// 名称：FUN_00029274
// 地址：0x29274
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int FUN_00029274(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = rtnl_class_alloc();
  if (iVar1 == 0) {
    iVar2 = -5;
  }
  else {
    iVar2 = rtnl_tc_msg_parse(param_3,iVar1);
    if (-1 < iVar2) {
      iVar2 = (*(code *)*param_4)(iVar1,param_4);
    }
    rtnl_class_put(iVar1);
  }
  return iVar2;
}
