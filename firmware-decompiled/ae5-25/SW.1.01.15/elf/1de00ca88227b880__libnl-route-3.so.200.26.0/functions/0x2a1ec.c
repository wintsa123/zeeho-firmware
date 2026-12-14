// 功能：实现 rtnl_basic_set_target：设置、写入或发送数据；调用 rtnl_tc_data，根据条件分支处理。
// 名称：rtnl_basic_set_target
// 地址：0x2a1ec
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_basic_set_target(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)rtnl_tc_data();
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_2;
    puVar1[2] = puVar1[2] | 1;
  }
  return;
}
