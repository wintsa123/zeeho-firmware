// 功能：实现 rtnl_neightbl_set_base_reachable_time：设置、写入或发送数据；读写参数对象字段，使用常量 0x100。
// 名称：rtnl_neightbl_set_base_reachable_time
// 地址：0x42258
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_neightbl_set_base_reachable_time
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x98) = param_3;
  *(undefined4 *)(param_1 + 0x9c) = param_4;
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x80;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) | 0x100;
  return;
}
