// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rtnl_link_af_ops_put，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002cff0
// 地址：0x2cff0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0002cff0(undefined4 param_1,int param_2,undefined4 param_3)

{
  if (*(code **)(param_2 + 0x14) != (code *)0x0) {
    (**(code **)(param_2 + 0x14))(param_1,param_3);
  }
  rtnl_link_af_ops_put(param_2);
  return 0;
}
