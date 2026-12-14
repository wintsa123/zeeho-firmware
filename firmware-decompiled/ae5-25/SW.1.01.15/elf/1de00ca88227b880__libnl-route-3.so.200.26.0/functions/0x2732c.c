// 功能：实现 rtnl_act_build_add_request：设置、写入或发送数据；调用 FUN_000272b4。
// 名称：rtnl_act_build_add_request
// 地址：0x2732c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

uint rtnl_act_build_add_request
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  uVar1 = FUN_000272b4(param_1,0x30,param_2,param_3,param_4);
  return uVar1 & (int)uVar1 >> 0x1f;
}
