// 功能：实现 rtnl_u32_set_divisor：设置、写入或发送数据；调用 rtnl_tc_data，根据条件分支处理，返回处理结果。
// 名称：rtnl_u32_set_divisor
// 地址：0x2c45c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_u32_set_divisor(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)rtnl_tc_data();
  if (puVar1 == (undefined4 *)0x0) {
    return 0xfffffffb;
  }
  *puVar1 = param_2;
  puVar1[0xd] = puVar1[0xd] | 1;
  return 0;
}
