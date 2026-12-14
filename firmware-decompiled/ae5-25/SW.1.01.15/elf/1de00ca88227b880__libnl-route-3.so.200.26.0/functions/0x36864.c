// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rtnl_link_ipvlan_mode2str、nl_dump，使用字符串 "ipvlan-mode %s"。
// 名称：FUN_00036864
// 地址：0x36864
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_00036864(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined2 *param_4)

{
  undefined1 auStack_50 [68];

  rtnl_link_ipvlan_mode2str(*param_4,auStack_50,0x40);
  nl_dump(param_2,"ipvlan-mode %s",auStack_50);
  return;
}
