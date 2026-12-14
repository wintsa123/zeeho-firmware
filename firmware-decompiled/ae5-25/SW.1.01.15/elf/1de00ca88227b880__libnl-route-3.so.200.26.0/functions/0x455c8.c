// 功能：实现 rtnl_htb_set_ceil：设置、写入或发送数据；操作全局量 LAB_00025b08。
// 名称：rtnl_htb_set_ceil
// 地址：0x455c8
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_htb_set_ceil(undefined4 param_1,undefined4 param_2)

{
  (*(code *)&LAB_00025b08)(param_1,param_2,param_2,0);
  return;
}
