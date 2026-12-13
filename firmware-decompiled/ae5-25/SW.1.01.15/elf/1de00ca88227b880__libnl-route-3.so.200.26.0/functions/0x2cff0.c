// 功能：功能未能确认；可见对 rtnl_link_af_ops_put 的调用。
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
